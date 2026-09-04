*This project has been created as part of the 42 curriculum by mchati.*

## Description
The **Push_swap** project is a very simple algorithm project: data must be sorted. You have at your disposal a set of integer values, two stacks (Stack A and Stack B), and a set of instructions to manipulate both stacks.

The goal is to write a program in C called `push_swap` which calculates and displays on the standard output the smallest program, made of Push swap language instructions, that sorts the integers received as arguments.

This project helps you understand sorting algorithms, stack data structures, and algorithmic complexity (Big O notation).

## Instructions


### 1. Compilation

To compile the mandatory part (Push_swap):
```bash
make

To compile the bonus part (Checker):
make bonus

To remove object files:
make clean

To remove everything (binaries and objects):
make fclean

2. Execution
Running Push_swap: Give it a list of numbers to sort.
./push_swap 4 10 1 3

Running the Checker (Bonus): Pipe the output of push_swap into
ARG="4 10 1 3"; ./push_swap $ARG | ./checker $ARG

If it displays "OK", the list is sorted. If it displays "KO", it is not sorted.

Resources
References
Sorting Algorithms: https://www.geeksforgeeks.org/sorting-algorithms/

Stack Data Structure: https://www.tutorialspoint.com/data_structures_algorithms/stack_algorithm.htm

Time Complexity (Big O): https://www.google.com/search?q=https://www.freecodecamp.org/news/big-o-notation-why-it-matters-and-why-it-doesnt-167421192b38/



AI Usage

I used an AI assistant (Gemini) only as a peer learning tool.

The AI suggested some ideas and general explanations.

I did all the thinking, decisions, and implementation by myself.

I wrote all the code on my own.

The AI did not give solutions or finished work.

The AI was used only to discuss ideas, like working with another student.