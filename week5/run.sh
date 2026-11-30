#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")"
exercise="${1:-}"
case "$exercise" in
  01_derived_constructor|02_implicit_base_constructor|03_parameterized_base|04_multiple_inheritance_order|05_member_initialization_order|06_virtual_base|07_access_control|7-5_shape|7-11_dispatch|7-15_cast) ;;
  *) echo "请选择 week5 的一个题目目录名"; exit 1 ;;
esac
mkdir -p build
clang++ -std=c++17 -Wall -Wextra -pedantic -g -O0 "src/$exercise/"*.cpp -o "build/$exercise"
"build/$exercise"
