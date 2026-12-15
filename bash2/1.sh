#!/bin/bash

echo "Nucleu: $(uname -r)"
lsmod | grep loop || echo "loop nu apare in lsmod"
modinfo loop | head -n 3