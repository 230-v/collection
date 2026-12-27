#!/bin/bash
# The lists of titles outside Pinedra Collection's tables: Vertical sync's default is the same in settings.sh as in
# config.c (vsync_default) for every game of GAMES, on for a title neither knows and none for the benchmarks; the
# programs' names in pinedrad.sh (_pnd_x) and in the installer (GAMES) stand one a line, in alphabetical order, once.
set -eu
cd "$(dirname "$0")/.."
T=$(mktemp -d "${TMPDIR:-/tmp}/title_lists.XXXXXX")
trap 'rm -rf "$T"' EXIT
fail=0
no() { echo "title_lists: $*"; fail=1; }

sed "s#/media/fat#$T#g" ../launcher/settings.sh > "$T/settings.sh"
mkdir -p "$T/pinedra"
# settings.sh's default for a game: 1, or nothing for the game's own choice
vsync() { (unset PND_VSYNC; cd "$T"; set +eu; . ./settings.sh "$1" > /dev/null 2>&1; printf '%s' "${PND_VSYNC:-}"); }
ids=$(awk '/^static const game GAMES\[\]/ { on = 1; next } on && /^#ifdef PND_OVERLAY/ { exit }
           on && match($0, /^    \{ "[a-z0-9-]+"/) { print substr($0, 8, RLENGTH - 8) }' config.c)
own=$(awk '/^static int vsync_default/ { on = 1 } on { print } on && /};/ { exit }' config.c | grep -o '"[a-z0-9-]*"' | tr -d '"')
[ "$(wc -l <<< "$ids")" -ge 50 ] || no "GAMES not read from config.c"
[ -n "$own" ] || no "vsync_default's list not read from config.c"
for id in $ids; do
    want=1
    ! grep -qx -- "$id" <<< "$own" || want=
    got=$(vsync "$id")
    [ "$got" = "$want" ] || no "$id: Vertical sync '$got' in settings.sh, '$want' in config.c"
done
for id in $own; do grep -qx -- "$id" <<< "$ids" || no "$id: in vsync_default's list, not in GAMES"; done
[ "$(vsync a-new-title)" = 1 ] || no "a new title: not on"
[ -z "$(vsync bench)" ] || no "the benchmarks: not the caller's"

# names FILE VARIABLE: the lines between VARIABLE=" and the closing quote
names() { awk -v v="$2=\"" '{ l = $0; sub(/^ +/, "", l) } l == v { on = 1; next } on && l == "\"" { exit } on { print l }' "$1"; }
for l in "../launcher/pinedrad.sh _pnd_x" "../../release/install.sh GAMES"; do
    read -r f v <<< "$l"
    n=$(names "$f" "$v")
    [ "$(wc -l <<< "$n")" -ge 30 ] || { no "$f: $v not read"; continue; }
    ! grep -q ' ' <<< "$n" || no "$f: $v has a line with more than one name"
    [ "$n" = "$(LC_ALL=C sort -f <<< "$n")" ] || no "$f: $v is not in alphabetical order"
    d=$(sort <<< "$n" | uniq -d)
    [ -z "$d" ] || no "$f: $v has twice: $d"
done
[ "$fail" = 0 ] && echo "title_lists: ok"
exit "$fail"
