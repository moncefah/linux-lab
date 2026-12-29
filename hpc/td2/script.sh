#!/bin/bash

for i in {1..10}
do
    ./main "$i" > "PI$i" &
done

wait
