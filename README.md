*This project has been created as part of the 42 curriculum by mchati.*

# push_swap

## Description

**push_swap** is a 42 algorithm project: sort a stack of integers using only two stacks (**Stack A** and **Stack B**) and a limited set of instructions (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).

The program takes a list of integers as arguments and prints on standard output the smallest sequence of operations that sorts the numbers in ascending order in Stack A.

This project covers sorting algorithms, stack data structures, and algorithmic complexity (Big O notation).

### Algorithm

- Small stacks are handled with dedicated sorting routines (`sort_three`, `sort_five`).
- Larger inputs use the **butterfly** algorithm: values are indexed by rank and pushed from Stack A to Stack B in chunks, then merged back to Stack A in sorted order.
- The mandatory program parses and validates input (`ft_atoi`, `ft_split`, duplicate and numeric checks).
- A **bonus checker** reads instructions from standard input and verifies whether they correctly sort the given arguments (using `get_next_line`).

## Instructions

### Compilation

```bash
# Mandatory part (push_swap)
make

# Bonus part (checker)
make bonus

# Remove object files
make clean

# Remove binaries and object files
make fclean
```

### Execution

Run `push_swap` with a list of integers:

```bash
./push_swap 4 10 1 3
```

Run the bonus checker by piping the output of `push_swap` into it:

```bash
ARG="4 10 1 3"
./push_swap $ARG | ./checker $ARG
```

If it displays `OK`, the list is sorted; `KO` means the instructions did not sort it.

## Resources

- [Sorting Algorithms — GeeksforGeeks](https://www.geeksforgeeks.org/sorting-algorithms/)
- [Stack Data Structure — TutorialsPoint](https://www.tutorialspoint.com/data_structures_algorithms/stack_algorithm.htm)
- [Big-O Notation — freeCodeCamp](https://www.freecodecamp.org/news/big-o-notation-why-it-matters-and-why-it-doesnt-167421192b38/)
- Peers and 42 subject documentation

## AI Usage

I used an AI assistant (Gemini) only as a peer learning tool.

- The AI suggested ideas and gave general explanations.
- I did all the thinking, decisions, and implementation myself.
- I wrote all the code on my own.
- The AI did not give solutions or finished work.
- The AI was used only to discuss ideas, like working with another student.
