This project has been created as part of the 42 curriculum by aalnahas.

push_swap
Description

push_swap is a sorting algorithm project where the goal is to sort a list of integers using two stacks and a limited set of operations (swap, push, rotate, reverse rotate).

The program outputs the smallest possible sequence of instructions to sort the numbers in ascending order.

Instructions
Compilation
make
Usage
./push_swap 3 2 1

or

./push_swap "3 2 1"
Testing with Checker
ARG="3 2 1"
./push_swap $ARG | ./checker_linux $ARG

Expected output:

OK

Count instructions:

./push_swap $ARG | wc -l
Features
Radix sort for large inputs
Optimized sorting for small sets (≤5 numbers)
Linked list stack implementation
Input validation (duplicates, non-numeric, overflow)
No memory leaks
Resources
42 subject (push_swap)
Radix sort & bitwise operations
Linked list and stack concepts
AI Usage

AI was used to:

Understand radix sort and indexing
Debug and explain code
Review evaluation requirements

All implementation was done by the author.