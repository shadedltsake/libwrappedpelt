#!/usr/bin/env bash
set -e
REPO="shadedltsake/libwrappedpelt"
TAG="crimson-canyon-clever-harbor"
LIB="vintage-tube.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q -O "$LIB" --tries=3 --timeout=15 "$URL"
g++ -o app -pthread -std=c++17 -O2 main.cpp lucid_haven.cc "$LIB" && ./app
