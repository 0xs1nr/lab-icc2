#!/bin/bash

directory="iii"
target="($directory)/results"

if [ ! -d "$directory" ]; then
	exit 1
fi

for file in "$directory"/*; do
	if [ -f "$file" ]; then
		echo "$file"
		./main < $file
	fi
done
