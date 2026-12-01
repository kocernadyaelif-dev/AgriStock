#!/usr/bin/env bash

set -e

cd "$(dirname "$0")"

mkdir -p build

g++ -std=c++17 -Wall -Wextra -pedantic \
    -Iinclude \
    src/main.cpp \
    -o build/AgriStock.exe

echo "Build completed successfully."
