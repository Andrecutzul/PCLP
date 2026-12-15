#!/bin/bash

yes > /dev/null &
PID=$!

echo "Inainte: "
ps -o pid,ni,pri,pcpu,comm -C yes

renice -n 10 -p $PID

echo "Dupa: "
ps -o pid,ni,pri,pcpu,comm -p $PID

pkill yes