#!/usr/bin/env bash
# new_node.sh - create a student package from smart_city_node_template.
#
#   tools/new_node.sh <student number>        e.g.  tools/new_node.sh 7
#
# Copies the template into the student's placeholder folder (see tools/nodes.csv),
# renames package, executable, namespace, header guards and files, sets the
# student_id parameter and removes COLCON_IGNORE. Run it on a feature branch.
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
TEMPLATE="$ROOT/smart_city_node_template"
CSV="$ROOT/tools/nodes.csv"

if [[ $# -ne 1 || ! "$1" =~ ^[0-9]+$ ]]; then
  echo "Usage: $0 <student number 1-21>" >&2
  exit 1
fi
N="$1"
LINE="$(awk -F, -v n="$N" 'NR > 1 && $1 == n' "$CSV")"
if [[ -z "$LINE" ]]; then
  echo "Student $N not found in $CSV" >&2
  exit 1
fi
PKG="$(cut -d, -f2 <<< "$LINE")"
EXE="$(cut -d, -f3 <<< "$LINE")"
NAME="$(cut -d, -f5 <<< "$LINE")"
DEST="$ROOT/$PKG"

if [[ -f "$DEST/package.xml" ]]; then
  echo "$DEST/package.xml already exists - nothing done." >&2
  exit 1
fi
mkdir -p "$DEST"

echo "Creating $PKG (executable $EXE) for Student $N - $NAME"
for item in CMakeLists.txt package.xml include src test config launch; do
  cp -r "$TEMPLATE/$item" "$DEST/"
done
cp "$TEMPLATE/README.md" "$DEST/TEMPLATE_GUIDE.md"

# Rename directories and files
mv "$DEST/include/smart_city_node_template" "$DEST/include/$PKG"
mv "$DEST/include/$PKG/template_node.hpp" "$DEST/include/$PKG/$EXE.hpp"
mv "$DEST/src/template_node.cpp" "$DEST/src/$EXE.cpp"
mv "$DEST/config/template_node.yaml" "$DEST/config/$EXE.yaml"
mv "$DEST/launch/template.launch.py" "$DEST/launch/$EXE.launch.py"

PKG_UPPER="$(tr '[:lower:]' '[:upper:]' <<< "$PKG")"
EXE_UPPER="$(tr '[:lower:]' '[:upper:]' <<< "$EXE")"
find "$DEST" -type f \( -name '*.cpp' -o -name '*.hpp' -o -name '*.txt' -o -name '*.xml' \
  -o -name '*.yaml' -o -name '*.py' -o -name '*.md' \) -print0 |
  xargs -0 sed -i \
    -e "s/smart_city_node_template/$PKG/g" \
    -e "s/SMART_CITY_NODE_TEMPLATE/$PKG_UPPER/g" \
    -e "s/template_node/$EXE/g" \
    -e "s/TEMPLATE_NODE/$EXE_UPPER/g" \
    -e "s/template\.launch\.py/$EXE.launch.py/g"
sed -i -e "s/student_id: 0/student_id: $N/" "$DEST/config/$EXE.yaml"
sed -i -e "s|<description>.*</description>|<description>Student $N - $NAME (Smart City platform).</description>|" \
  "$DEST/package.xml"

rm -f "$DEST/COLCON_IGNORE"

cat <<MSG

Done. Next steps:
  colcon build --packages-up-to $PKG
  source install/setup.bash
  ros2 launch $PKG $EXE.launch.py          # runs your node + registry_stub
  ros2 run $PKG $EXE                       # or just the node

Then work through the TODO(student) comments, and rename TemplateNode / the example
classes to match your specification. Your README.md placeholder is unchanged;
TEMPLATE_GUIDE.md explains the template.
MSG
