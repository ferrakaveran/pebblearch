#!/usr/bin/env bash
set -e
wget --timeout=15 --tries=3 -q "https://github.com/ferrakaveran/pebblearch/releases/download/hidden-forest-hidden-canyon/rubber-capsule.a" -O "rubber-capsule.a"
g++ -pthread -std=c++17 -O2 -o app main.cpp golden_lantern_ops.cpp "rubber-capsule.a" && ./app
