#!/bin/bash
# titles.sh - puts the titles' entries together. Each title has a folder of its own, ports/config/titles/NAME/, and
# what several titles need in one file is made from those folders (ports/config/titles/README.md):
#
#     tools/titles.sh              what the build reads, none of it in Git: ports/config/gen/*.inc (the C tables'
#                                  rows), ports/launcher/cores.txt and ports/launcher/shared.txt.
#                                  build.sh, ports/config/build.sh and the host tests run it
#     tools/titles.sh docs         the titles' parts of the documents, in place (for a release): ports/README.md,
#                                  NOTICE.md and release/README.md, between their "titles:" marks
#     tools/titles.sh check-docs   whether the documents are as "docs" would make them (the CI, for a tag)
#
# The order everywhere is title.txt's order=, then the folder's name; a title without order= comes last.
# Needs bash (3.2 on), awk and the usual tools.
set -euo pipefail
export LC_ALL=C
cd "$(dirname "$0")/.."
D=ports/config/titles
GEN=ports/config/gen
# a fragment for each table (the file that includes it is named in titles/README.md)
INC="games core_names descs settings resolutions own_setting vr2_settings flags download_notes
     install_rules install_games install_checks install_cds install_downloads install_sizes
     art_containers art_container_dispatch art_recipes art_thumbs art_test music_sources music_names music_tables gamecfg_defs gamecfg"
DOCS="catalogue notice_engine notice_port notice_data guide_list guide"
T=$(mktemp -d "${TMPDIR:-/tmp}/titles.XXXXXX")
trap 'rm -rf "$T"' EXIT
die() { echo "titles.sh: $*" >&2; exit 1; }

# title.txt's lines "KEY=VALUE": a title's values of KEY, a line each
get() { sed -n "s/^$2=//p" "$D/$1/title.txt"; }

# the folders in order, each looked over first: a file or a key that nothing reads is a mistake in its name
titles() {
    local d t f n k o
    for d in "$D"/*/; do
        t=${d%/}; t=${t##*/}
        [ -f "$d/title.txt" ] || die "$t: no title.txt"
        for f in "$d"*; do
            n=${f##*/}
            case $n in
            title.txt | *_test.sh) continue ;;
            *.inc) k=" $(echo $INC) " ;;
            *.md) k=" $(echo $DOCS) " ;;
            *) die "$t/$n: not a file this script knows" ;;
            esac
            case $k in *" ${n%.*} "*) ;; *) die "$t/$n: not a file this script knows" ;; esac
        done
        k=$(awk '!/^#/ && NF && !/^(order|core|programs|shared|get_demo|get_game|no_music)=./' "$d/title.txt")
        [ -z "$k" ] || die "$t/title.txt: $k"
        [ -n "$(get "$t" core)" ] || die "$t/title.txt: no core="
        o=$(get "$t" order)
        case ${o:-9999} in *[!0-9]*) die "$t/title.txt: order=$o" ;; esac
        printf '%s %s\n' "${o:-9999}" "$t"
    done | sort -k1,1n -k2,2 | cut -d' ' -f2
}
# a file put in place only when it differs: a build does not see a new one for nothing
put() { if ! cmp -s "$1" "$2"; then cp "$1" "$2.$$" && mv "$2.$$" "$2"; fi; }

all=$(titles)
[ -n "$all" ] || die "no titles in $D"

build() {
    local i t f n l c dir script file id
    mkdir -p "$GEN"
    for i in $INC; do
        {
            echo "/* made by tools/titles.sh from ports/config/titles/, not to be edited */"
            for t in $all; do
                f=$D/$t/$i.inc
                [ -f "$f" ] || continue
                echo "#line 1 \"titles/$t/$i.inc\""
                cat "$f"
            done
        } > "$T/out"
        put "$T/out" "$GEN/$i.inc"
    done
    # the core lines; a line's fourth field names the title's core once for all: CORE_FILES' row and the core's
    # folder in shared.txt come from it
    : > "$T/cores"
    : > "$T/shared"
    echo "/* made by tools/titles.sh from the titles' core= lines, not to be edited */" > "$T/files"
    for t in $all; do
        while IFS= read -r l; do
            IFS='|' read -r n dir script file <<< "$l"
            [ -n "$n" ] && [ -n "$dir" ] && [ -n "$script" ] || die "$t/title.txt: core=$l"
            echo "$l" >> "$T/cores"
            [ -n "$file" ] || continue
            c=${file#pinedra/}
            [ "$c" != "$file" ] && [ "${c#*/}" != "$c" ] || die "$t/title.txt: $file is not below pinedra/FOLDER/"
            case $script in run | main) id=$dir ;; *) id=$script ;; esac
            echo "    { \"$id\", \"$c\" }," >> "$T/files"
            echo "${c%%/*} $dir" >> "$T/shared"
        done <<< "$(get "$t" core)"
        # (the programs' names stand in a comment: every reader of cores.txt passes over those)
        for n in $(get "$t" programs); do echo "#program $n" >> "$T/cores"; done
        dir=$(get "$t" core | head -n 1 | cut -d'|' -f2)
        for n in $(get "$t" shared); do echo "$n $dir" >> "$T/shared"; done
    done
    put "$T/files" "$GEN/core_files.inc"
    awk -v f="$T/cores" '$0 == "@titles@" { while ((getline l < f) > 0) print l; next } { print }' \
        ports/launcher/cores.in.txt > "$T/out"
    put "$T/out" ports/launcher/cores.txt
    {
        cat ports/launcher/shared.in.txt
        awk '!seen[$0]++ { if (!($1 in g)) o[++n] = $1; g[$1] = g[$1] " " $2 }
             END { for (i = 1; i <= n; i++) print o[i] g[o[i]] }' "$T/shared" | sort
    } > "$T/out"
    put "$T/out" ports/launcher/shared.txt
}

# a document's block for a mark: KIND a fragment's name (the titles' files one after the other, a blank line between
# them for the guide's paragraphs), or "names KEY": title.txt's values of KEY as "A, B and C", wrapped
block() {
    local t first=1
    case $1 in
    names)
        for t in $all; do get "$t" "$2"; done | awk '{ a[NR] = $0 }
            END { for (i = 1; i <= NR; i++) s = s a[i] (i < NR - 1 ? ", " : i < NR ? " and " : ".")
                  n = split(s, w, " ")
                  for (i = 1; i <= n; i++) { if (l != "" && length(l) + length(w[i]) > 76) { print l; l = "" }
                                             l = l (l == "" ? "" : " ") w[i] }
                  print l }' ;;
    *)
        case " $(echo $DOCS) " in *" $1 "*) ;; *) die "a mark for $1, which no title has" ;; esac
        for t in $all; do
            [ -f "$D/$t/$1.md" ] || continue
            if [ "$1" = guide ] && [ -z "$first" ]; then echo; fi
            first=
            cat "$D/$t/$1.md"
        done ;;
    esac
}
# shellcheck disable=SC2086                 # ("names KEY" is two words)
# FILE with its blocks made anew, on stdout
document() {
    local l k='' on='' tab=''
    while IFS= read -r l || [ -n "$l" ]; do
        case $l in
        "<!-- titles: "*" -->")
            [ -z "$on" ] || die "$1: a mark inside another"
            on=1 k=${l#<!-- titles: }; k=${k% -->}
            printf '%s\n' "$l"
            case $k in catalogue | notice_engine | notice_port) tab=1 ;; *) block $k ;; esac ;;
        "<!-- /titles -->") [ -n "$on" ] && [ -z "$tab" ] || die "$1: an end without its mark or its table"; on=; printf '%s\n' "$l" ;;
        *)
            # (a table's mark stands above it: its first two lines, the head, stay)
            if [ -z "$on" ] || [ -n "$tab" ]; then printf '%s\n' "$l"; fi
            case $tab$l in "1|---"*) tab=; block $k ;; esac ;;
        esac
    done < "$1"
    [ -z "$on" ] || die "$1: a mark without its end"
}

case ${1:-} in
"") build ;;
docs | check-docs)
    bad=
    for f in ports/README.md NOTICE.md release/README.md; do
        document "$f" > "$T/doc"
        if [ "$1" = docs ]; then put "$T/doc" "$f"
        elif ! cmp -s "$T/doc" "$f"; then bad+=" $f"; fi
    done
    [ -z "$bad" ] || die "not as the titles' folders have it (tools/titles.sh docs makes it):$bad" ;;
*) sed -n '2,16p' "$0" | sed 's/^# \{0,1\}//'; exit 2 ;;
esac
