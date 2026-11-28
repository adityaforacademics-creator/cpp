
# C++20 Foundations

## Projects 

## Day 1: LiPo Battery Voltage Monitor ('src/main.cpp')
Simulates reading a 5-sample 3-cell LiPo battery array, flags reading below the 11.1 V low-voltage threshold, computes the mean voltage and total alert count using fixed-width integer ('<cstdint>'), brace initiliastion, and 'constexp' constants.

## Build and Run 

```bash
mkdir -p build 
g++ -Wall -Wextra -std=c++20 src/main.cpp -o build/battery_check
./build/battery_check
