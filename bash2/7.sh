#!/bin/bash

kwrite &
sleep 2
PID=$(pgrep -x kwrite | head -n 1)

if [ -z "$PID" ]; then
    echo "KWrite nu ruleaza"
    exit 1
fi

echo "PID: $PID"
echo "Nuclee procesor: $(nproc)"
echo "Total fire (NLWP): $(ps -o nlwp= -p $PID)"
echo "Fire in executie acum: $(ps -L -o stat= -p $PID | grep -c '^R')"
echo
echo "TID, nucleu (PSR), stare:"
ps -L -o tid,psr,stat,comm -p $PID
echo
echo "Fire pe nucleu:"
ps -L -o psr= -p $PID | sort -n | uniq -c

kill $PID