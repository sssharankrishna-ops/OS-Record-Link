#!/bin/bash

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"

exec 3< "$SCRIPT_DIR/sample.txt"

echo "File Opened Successfully"

exec 3<&-

echo "File Closed Successfully"
