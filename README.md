# 50.005 CSE - C Primer
Practice exercises to familiarise students taking 50005 with the C programming language

---

# Recommended Progression Order

Students are recommended to attempt the exercises in the following order:

1. `malloc`
    - Heap allocation
    - `malloc()` / `free()`
    - Pointer dereferencing
    - NULL checking

2. `callbyvalue`
    - Passing pointers to functions
    - Dereferencing
    - Modifying memory through pointers

3. `callbyvaluechar`
    - Pointer-to-pointer (`char **`)
    - Modifying caller-owned pointers
    - String literals
    - Understanding `argv`

4. `countchr`
    - String traversal
    - Null terminators
    - Pointer iteration
    - Character operations

5. `simplefork`
    - `fork()`
    - Parent vs child processes
    - `SIGCHLD`
    - Zombie processes
    - Basic Unix process control

---

# Compilation

It is strongly recommended to compile with strict warning flags:

```bash
gcc -Wall -Wextra -Werror -pedantic
```

Warnings are often signs of real bugs in C programs and should not be ignored.

---

# Recommended References

## Operating Systems: Three Easy Pieces (OSTEP)

A very good introduction to operating systems concepts.

Topics particularly relevant to this repository:
- processes
- virtual memory
- concurrency
- memory allocation

Website:
https://pages.cs.wisc.edu/~remzi/OSTEP/

---

## The C Programming Language — Kernighan & Ritchie (K&R)

Classic reference for the C programming language.

Useful for:
- pointers
- arrays
- strings
- functions
- memory layout
- understanding how C actually works

---

Some exercises and teaching style in this repository were inspired by material encountered during the T-219-STY Operating Systems course at Reykjavik University.

---

# General Advice

- Read compiler warnings carefully.
- Use `man` pages frequently.
- Draw memory diagrams on paper.
- Try to understand *why* code works instead of memorizing patterns.
- Debugging is a normal part of systems programming.
- C gives very few safety guarantees — correctness must be built manually.

Useful commands:

```bash
man 2 fork
man 2 waitpid
man 3 malloc
man 3 printf
```

--- 

README was formatted in part using GPT to clean up and format the contents
