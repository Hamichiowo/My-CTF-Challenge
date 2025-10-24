#!/bin/bash
set -e

echo "[*] Building challenge binary..."
mkdir -p output
docker build -f Dockerfile.build -t chall-builder .
docker run --rm -v "$PWD/output":/output chall-builder

echo "[*] Building final challenge container..."
cp output/chall ./chall
docker build -t easy_leak .

echo "[*] Running container on port 1337..."
docker run --rm -p 1337:1337 easy_leak

