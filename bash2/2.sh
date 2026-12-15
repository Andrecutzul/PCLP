#!/bin/bash

if systemd-detect-virt --quiet; then
    echo "Rezultat: sistemul ruleaza intr-un mediu virtualizat"
else
    echo "Rezultat: hardware fizic (bare metal)"
fi

lscpu | grep -E 'Architecture|^CPU\(s\)|Thread|Core|Socket|Vendor ID|Model name|Virtualization|Hypervisor|cache'

echo "vCPU-uri: $(nproc)"
echo "Memorie RAM: $(free -h | awk '/Mem:/ {print $2}')"
echo "Disc /: $(df -h / | awk 'NR==2 {print $2}')"