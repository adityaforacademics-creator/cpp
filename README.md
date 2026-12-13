# C++20 Foundations

A learning repository for modern C++ through small engineering-oriented exercises.

## Exercises

| Exercise | Concepts |
| --- | --- |
| [LiPo battery voltage monitor](src/main.cpp) | Arrays, loops, constants, fixed-width integers and basic statistics |

The monitor processes five simulated voltage readings, reports readings below 11.1 V, and calculates the average and alert count. It is a software exercise, not a validated battery safety system.

## Build and run

Requires a C++20-compatible compiler such as GCC.

```bash
mkdir -p build
g++ -Wall -Wextra -std=c++20 src/main.cpp -o build/battery_check
./build/battery_check
```

## Status

Learning and experimentation; exercises are added as concepts are studied.
