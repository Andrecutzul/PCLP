#!/bin/bash

[ -p canal_fifo ] || mkfifo canal_fifo

exec 3> canal_fifo
for i in $(seq 1 10); do
    echo "Mesaj $i" >&3
    sleep 0.2
done
exec 3>&-