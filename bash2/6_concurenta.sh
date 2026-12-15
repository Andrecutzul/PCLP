#!/bin/bash

rm -f concurenta.txt concurenta_gresit.txt

scrie() {
    for i in $(seq 1 20); do
        echo "Proces $1 (PID $BASHPID) - mesaj $i" >> concurenta.txt
        sleep 0.01
    done
}

scrie A &
scrie B &
wait

cat concurenta.txt
echo "Numar linii: $(wc -l < concurenta.txt)"
echo "Mesaje A: $(grep -c 'Proces A' concurenta.txt)"
echo "Mesaje B: $(grep -c 'Proces B' concurenta.txt)"