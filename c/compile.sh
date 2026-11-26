#!/usr/bin/env bash
set -e

if [[ $# -ne 1 ]]; then
  echo "Usage: $0 <file>" >&2
  exit 1
fi

arduino-cli compile --fqbn esp32:esp32:lolin_c3_mini "$1"
