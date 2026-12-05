# cpp-stl-algorithms

An educational C++ repository documenting the transition from low-level C to modern C++ STL containers, memory abstractions, and algorithmic problem-solving.

## Overview
Coming from a background in C, POSIX system programming, and Win32 API, this repository explores how high-level C++ abstractions (`std::vector`, `std::string`, iterators) manage heap memory under the hood while solving competitive programming and LeetCode problems.

## Repository Structure
* `containers/` — experiments with dynamic arrays (`std::vector`), capacity vs. size, and memory reallocation behavior.
* `olympiad/` — solutions to competitive programming problems (prefix sums, sorting, two pointers, overflow prevention).
* `leetcode/` — algorithmic solutions with time and space complexity analysis.

## Build & Run
Compile any source file using `g++` or `clang++` with C++17 standard or higher:

```bash
g++ -std=c++17 -O2 -Wall main.cpp -o main
./main
```
