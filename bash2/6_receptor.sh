#!/bin/bash

[ -p canal_fifo ] || mkfifo canal_fifo
rm -f log.txt

while read -r linie; do
    echo "$linie" >> log.txt
done < canal_fifo

echo "Receptor: transmisie terminata"