# Standard Input Line Sort

A compact C11 command-line utility that reads lines from standard input, stores them in a custom character buffer, sorts them, and writes the result to standard output.

## What This Demonstrates

- C11 project organization with a focused executable and reusable allocator module
- Manual memory management through a fixed-size character arena in `allocbuf.c`
- Pointer-based string storage, avoiding a separate heap allocation for every line
- Bounded input handling with `fgets` and explicit limits for line and total input size
- Function decomposition across input, sorting, output, and allocation responsibilities
- Familiar systems-programming patterns from the K&R line-sorting exercise, including arrays of string pointers and quicksort

## Project Structure

- `main.c` - input collection, line sorting, and output
- `allocbuf.c` / `allocbuf.h` - fixed-size character storage and allocator interface
- `CMakeLists.txt` - C11 executable definition

The project keeps the implementation intentionally small so the core data flow, pointer usage, and resource constraints remain easy to inspect.