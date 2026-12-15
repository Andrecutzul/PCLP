#!/bin/bash

cat << EOF > inventar_raw.txt
Monitor Dell
laptop Asus
Tastatură Logitech
Laptop Apple
mouse Razer
laptop Lenovo
EOF

cat inventar_raw.txt | grep -i "^laptop" | sort -f > inventar_laptop.txt
cat inventar_laptop.txt