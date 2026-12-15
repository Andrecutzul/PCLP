#!/bin/bash

rm -f concurenta_gresit.txt

scrie_gresit() {
    exec 3> concurenta_gresit.txt
    for i in $(seq 1 20); do
        echo "Proces $1 - mesaj $i" >&3
        sleep 0.01
    done
}

( scrie_gresit A ) &
( scrie_gresit B ) &
wait

cat concurenta_gresit.txt
echo "Numar linii: $(wc -l < concurenta_gresit.txt)"