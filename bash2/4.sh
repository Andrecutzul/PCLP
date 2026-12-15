#!/bin/bash

OUT=fisierul.txt
rm -f laborator.txt copie.txt "$OUT"

strace -f -e trace=execve,openat,dup2,write,close \
  bash -c 'echo "Test apeluri sistem" > laborator.txt' 2>> "$OUT"

echo >> "$OUT"
strace -e trace=execve,openat,read,write,close \
  cat laborator.txt 2>> "$OUT"

echo >> "$OUT"
strace -e trace=execve,openat,read,write,copy_file_range,close \
  cp laborator.txt copie.txt 2>> "$OUT"

echo >> "$OUT"
strace -e trace=execve,unlink,unlinkat \
  rm copie.txt 2>> "$OUT"

echo
echo "Rezultatul a fost salvat in $OUT"
cat "$OUT"