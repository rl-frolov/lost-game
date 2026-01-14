#!/bin/bash

TARGET_DIR="${1:-.}"

echo "=============================="
echo "DIRECTORY TREE"
echo "=============================="
echo ""
tree "$TARGET_DIR" -a -I 'build|.git'

echo ""
echo "=============================="
echo "FILE CONTENTS"
echo "=============================="

find "$TARGET_DIR" -type f \( -name "*.md" -o -name "*.hpp" -o -name "*.cpp" -o -name "CMakeLists.txt" \) ! -path "*/build/*" ! -path "*/build" | sort | while read -r file; do
    rel_path="${file#"$TARGET_DIR"/}"
    rel_path="${rel_path#/}"
    
    echo ""
    echo "=============================="
    echo "$rel_path"
    echo ""
    
    case "$file" in
        *.cpp|*.hpp)
            echo '```cpp-17'
            cat "$file"
            echo '```'
            ;;
        *CMakeLists.txt)
            echo '```cmake'
            cat "$file"
            echo '```'
            ;;
        *.md)
            cat "$file"
            ;;
    esac
    
    echo "=============================="
done