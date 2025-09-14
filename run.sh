#!/bin/bash
i=1
while true
do
	sleep 2
	termux-sensor -s acc -n $i| grep '0' > json.txt &
	cat json.txt
	clang acc.c
	./a.out
done
