#!/bin/bash

if [ -z "$1" ]; then
    echo "Usage: $0 <url> [dir]"
    exit 1
fi

url="$1"
dir="${2:-./}"

./api_test "$url" "$dir"
status=$?

if [ "$status" -eq 0 ]; then
    echo "OK: request succeeded"
elif [ "$status" -eq 2 ]; then
    echo "ERROR: cannot write log file"
elif [ "$status" -eq 3 ]; then
    echo "ERROR: curl failed"
else
    echo "ERROR: unexpected exit code $status"
fi

exit "$status"
