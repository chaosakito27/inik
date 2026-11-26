#!/usr/bin/env bash
set -e

if [[ $# -ne 2 ]]; then
  echo "Usage: $0 <sketch-directory> <port>" >&2
  exit 1
fi

sketch="$1"
port="$2"
fqbn="esp32:esp32:lolin_c3_mini"

arduino-cli upload --fqbn "$fqbn" --port "$port" "$sketch"

