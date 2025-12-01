# Advent of Code 2025

Solutions for [Advent of Code 2025](https://adventofcode.com/2025) in C++.

## Building

```bash
mkdir build
cd build
cmake ..
make
```

## Running

```bash
cd build/day01
./day01
```

## Project Structure

Each day has its own directory:
- `dayXX/main.cpp` - Solution code
- `dayXX/input.txt` - Puzzle input
- `dayXX/CMakeLists.txt` - Build configuration

## Adding a New Day

1. Copy the `day01` directory to `dayXX`
2. Update the executable name in `dayXX/CMakeLists.txt`
3. Add your puzzle input to `dayXX/input.txt`
4. Implement solutions in `dayXX/main.cpp`
5. Build and run
