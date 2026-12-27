#!/bin/bash
# tools/titles.sh on a made-up tree: the order (order=, then the name, a title without a number last), the C tables'
# rows, cores.txt, shared.txt and CORE_FILES' rows out of the core= lines, the documents' blocks, and the mistakes it
# refuses. Then the repository's own folders: every document can be made.
set -eu
cd "$(dirname "$0")/../../.."
T=$(mktemp -d "${TMPDIR:-/tmp}/titlestest.XXXXXX")
trap 'rm -rf "$T"' EXIT
no() { echo "titles: $*"; exit 1; }
mkdir -p "$T/tools" "$T/ports/config/titles" "$T/ports/launcher" "$T/release"
cp tools/titles.sh "$T/tools/"
D=$T/ports/config/titles
title() { mkdir -p "$D/$1"; printf '%s\n' "${@:2}" > "$D/$1/title.txt"; echo "    { \"$1\" }," > "$D/$1/games.inc"; }
title zebra 'order=10' 'core=p_Zebra|zebra|run|pinedra/es2core/Pinedra ES2' 'core=p_Zebra Two|zebra|two|pinedra/es2core/Pinedra ES2' \
    'programs=zeb zeb2' 'shared=timidity' 'get_game=Zebra'
title beta 'core=p_Beta|beta|run' 'get_game=Beta'                       # (no number: after the others, by name)
title alpha 'core=p_Alpha|alpha|main|pinedra/vr2core/X' 'core=p_Alpha Old|alpha|main' 'get_game=Alpha'
printf '# head\n@titles@\n# tail\n' > "$T/ports/launcher/cores.in.txt"
echo '# head' > "$T/ports/launcher/shared.in.txt"
echo '- Zebra' > "$D/zebra/guide_list.md"; echo '- Alpha' > "$D/alpha/guide_list.md"
echo 'Zebra text.' > "$D/zebra/guide.md"; echo 'Alpha text.' > "$D/alpha/guide.md"
echo '| Zebra |' > "$D/zebra/catalogue.md"
printf 'Top\n<!-- titles: guide_list -->\nold\n<!-- /titles -->\n<!-- titles: names get_game -->\n<!-- /titles -->\n<!-- titles: guide -->\n<!-- /titles -->\nEnd\n' > "$T/release/README.md"
printf '<!-- titles: catalogue -->\n| Title |\n|---|\n| old |\n<!-- /titles -->\n' > "$T/ports/README.md"
echo none > "$T/NOTICE.md"
make() { bash "$T/tools/titles.sh" "$@" 2> "$T/err"; }

make || no "$(cat "$T/err")"
[ "$(grep -o '"[a-z]*" }' "$T/ports/config/gen/games.inc" | tr -d '"} \n')" = zebraalphabeta ] || no "the order"
[ "$(cat "$T/ports/launcher/cores.txt")" = "# head
p_Zebra|zebra|run|pinedra/es2core/Pinedra ES2
p_Zebra Two|zebra|two|pinedra/es2core/Pinedra ES2
#program zeb
#program zeb2
p_Alpha|alpha|main|pinedra/vr2core/X
p_Alpha Old|alpha|main
p_Beta|beta|run
# tail" ] || no "cores.txt: $(cat "$T/ports/launcher/cores.txt")"
[ "$(cat "$T/ports/launcher/shared.txt")" = "# head
es2core zebra
timidity zebra
vr2core alpha" ] || no "shared.txt: $(cat "$T/ports/launcher/shared.txt")"
[ "$(grep '{' "$T/ports/config/gen/core_files.inc")" = '    { "zebra", "es2core/Pinedra ES2" },
    { "two", "es2core/Pinedra ES2" },
    { "alpha", "vr2core/X" },' ] || no "CORE_FILES' rows"
[ -f "$T/ports/config/gen/descs.inc" ] || no "no file for a table without rows"
touch -t 200001010000 "$T/ports/config/gen/games.inc"
make && [ -z "$(find "$T/ports/config/gen/games.inc" -newer "$T/NOTICE.md")" ] || no "a file that is as it was written again"

if make check-docs; then no "check-docs passes documents that are not made"; fi
make docs && make check-docs || no "$(cat "$T/err")"
[ "$(cat "$T/release/README.md")" = "Top
<!-- titles: guide_list -->
- Zebra
- Alpha
<!-- /titles -->
<!-- titles: names get_game -->
Zebra, Alpha and Beta.
<!-- /titles -->
<!-- titles: guide -->
Zebra text.

Alpha text.
<!-- /titles -->
End" ] || no "the guide: $(cat "$T/release/README.md")"

[ "$(cat "$T/ports/README.md")" = "<!-- titles: catalogue -->
| Title |
|---|
| Zebra |
<!-- /titles -->" ] || no "the catalogue: $(cat "$T/ports/README.md")"

# what it refuses, each named
refused() { if make; then no "taken: $1"; fi; grep -q -- "$1" "$T/err" || no "$1: $(cat "$T/err")"; }
echo > "$D/beta/game.inc"; refused 'beta/game.inc'; rm "$D/beta/game.inc"
echo > "$D/beta/notes"; refused 'beta/notes'; rm "$D/beta/notes"
echo 'program=x' >> "$D/beta/title.txt"; refused 'program=x'
title beta 'order=1'; refused 'no core='
title beta 'order=x' 'core=p_Beta|beta|run'; refused 'order=x'
title beta 'core=p_Beta|beta|run|es2core/X'; refused 'not below pinedra'
rm "$D/beta/title.txt"; refused 'no title.txt'

# the repository's own
mkdir "$T/own"
cp -R --parents tools/titles.sh ports/config/titles ports/launcher/cores.in.txt ports/launcher/shared.in.txt ports/README.md \
    NOTICE.md release/README.md "$T/own/" 2> /dev/null ||
    tar cf - tools/titles.sh ports/config/titles ports/launcher/*.in.txt ports/README.md NOTICE.md release/README.md | tar xf - -C "$T/own"
bash "$T/own/tools/titles.sh" docs && bash "$T/own/tools/titles.sh" check-docs || no "the documents"
echo "titles: ok"
