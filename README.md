# Makefile Exercises

A practice project for learning how GNU Make works — writing Makefiles to compile modular C code with separate build, component, and test directories.

## What I Learned

- How Makefile rules work (targets, prerequisites, recipes)
- Compiling multiple `.c` files into object files and linking them
- Using variables (`CC`, `CFLAGS`, `OBJ`, etc.) to keep the Makefile clean
- Organizing a project with separate directories for source, build, and output
- Writing `clean` targets to remove generated files
- Basic pattern rules and automatic variables (`$@`, `$<`, `$^`)

## Project Structure

```
├── components/   # Source files (.c/.h)
├── build/        # Object files (.o)
├── exe/          # Compiled executables
├── test/         # Test files
└── Makefile
```
