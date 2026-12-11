*This activity has been created as part of the 42 curriculum by abdait-o, yoograme.*

# Push_swap

## Description

**Push_swap** is a sorting algorithm project from the 42 curriculum. The goal is to sort a stack of integers using a limited set of operations and two stacks: Stack A and Stack B.

The Program receives a list of integers as arguments and outputs a sequence of instructions that sorts the numbers in ascending order.

Only the following operations are allowed:

- `sa`, `sb`, `ss`: Swap the first two elements of a stack.
- `pa`, `pb`: Push the top element from one stack to the other.
- `ra`, `rb`, `rr`: Rotate a stack upward.
- `rra`, `rrb`, `rrr`: Reverse rotate a stack.

The main challenge is to choose an efficient sorting strategy while minimizing the total number of operations.

This project includes four strategies:

- Simple
- Medium
- Complex
- Adaptive

Each strategy uses a different approach depending on the size and disorder of the input.

## Instructions

### Compilation

Clone the repository:

```bash
git clone <repository-url>
cd push_swap
```

Compile the project using the Makefile:

```bash
make
```

Other available commands:

```bash
make clean
make fclean
make re
```

### Execution

Run the program with a list of integers:

```bash
./push_swap 4 67 3 87 23
```

Choose a specific strategy:

```bash
./push_swap --simple 4 67 3 87 23
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23
```

Run the benchmark mode:

```bash
./push_swap --bench --adaptive 4 67 3 87 23
```

### Testing

To verify that the generated instructions correctly sort the stack, use the checker:

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker_linux $ARG
```

Expected output:

```text
OK
```


## Algorithms

The project implements four sorting strategies, each using a different approach.

### 1. Simple Strategy — O(n²)

The Simple strategy uses a selection-based algorithm.

It repeatedly finds the smallest element in Stack A and moves it to the top using the shortest rotation direction (`ra` or `rra`). It then pushes elements to Stack B until Stack A is sorted or only one element remains. Finally, it pushes the elements back to Stack A using `pa`.

**Why this algorithm?**
- Simple to understand and implement.
- Uses the shortest rotation direction to reduce operations.
- Repeated searches make its time complexity O(n²).

### 2. Medium Strategy — O(n√n)

The Medium strategy is based on the Chunk Sort technique.

First, elements receive normalized indexes. The algorithm calculates the chunk size using the square root of the total number of elements. It then divides the elements into chunks and pushes them from Stack A to Stack B.

To restore the elements, it searches for the highest remaining index in Stack B, moves it to the top using the shortest rotation direction (`rb` or `rrb`), and pushes it back to Stack A using `pa`.

**Why this algorithm?**
- Divides elements into smaller groups.
- Uses normalized indexes to organize the sorting process.
- Aims to reduce sorting operations compared with the Simple strategy.


### 3. Complex Strategy — O(n log n)

The Complex strategy uses Binary LSD Radix Sort.

First, elements are assigned normalized indexes. The algorithm finds the highest index in Stack A, then calculates how many bits are needed to represent it in binary.

For example, with 500 elements, the highest index is 499. Its binary representation is `111110011`, which requires 9 bits. Therefore, the algorithm processes 9 bit positions.

For each bit:
- If the bit is `0`, the element is pushed to Stack B using `pb`.
- If the bit is `1`, Stack A is rotated using `ra`.
- After processing all elements for that bit, elements are pushed back to Stack A using `pa`.

This process repeats for every required bit, starting with the least significant bit.

**Why this algorithm?**
- Avoids repeated comparisons between elements.
- Works with normalized indexes instead of original values.
- Processes each element once per bit.
- The number of required bits grows logarithmically with the number of elements.

**Time complexity:** O(n log n).

### 4. Adaptive Strategy

The Adaptive strategy calculates the initial disorder of Stack A using the number of inversions divided by the total number of possible pairs.

Based on the disorder level, it selects one of the available strategies:

- Low disorder: Simple.
- Medium disorder: Medium.
- High disorder: Complex.

**Why this algorithm?**
- Adapts the strategy to the initial input.
- Provides flexibility for different input arrangements.
- Combines the available algorithms in one automatic mode.

## Bonus

The bonus part extends the main Push_swap project with additional functionality beyond the mandatory requirements.

### Checker

The Checker program validates whether a sequence of Push_swap instructions correctly sorts the given stack.

It reads the initial list of integers and receives sorting instructions from standard input. It executes these instructions using the allowed stack operations and checks the final state of Stack A.

- `OK`: The instructions successfully sort the stack in ascending order, and Stack B is empty.
- `KO`: The stack is not correctly sorted or Stack B is not empty.
- `Error`: The input or an instruction is invalid.

**How to use the Checker:**

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

The Checker helps verify the correctness of the instructions generated by Push_swap.

## Resources

The following resources were used to understand and develop the project:

- [GeeksforGeeks — Radix Sort](https://www.geeksforgeeks.org/radix-sort/) — Understanding Radix Sort.
- [GeeksforGeeks — Time Complexity](https://www.geeksforgeeks.org/analysis-of-algorithms-set-4-analysis-of-loops/) — Understanding algorithm complexity.
- [Wikipedia — Sorting Algorithm](https://en.wikipedia.org/wiki/Sorting_algorithm) — General sorting algorithm concepts.
- The official `push_swap` subject — Allowed operations and project requirements.

### AI Usage

AI tools were used as supplementary learning and development resources.

They were used for:

- Discussing possible algorithmic approaches and optimization ideas.
- Helping identify logical errors and understand debugging output.
- Reviewing parts of the code and clarifying technical concepts.

The implementation, testing, debugging, and final decisions were carried out by the learners. AI was used as a support tool, not as a replacement for understanding or implementing the project.

## Contributors and Responsibilities

This project was developed by two learners, with responsibilities divided as follows.

### Learner 1 — abdait-o

Responsibilities:
- Implemented the Simple sorting strategy.
- Implemented the Complex strategy using Binary LSD Radix Sort.
- Developed the argument parsing and input validation.
- Implemented the benchmark mode, including operation counting and performance reporting.
- Contributed to testing and debugging the project.

### Learner 2 — yoograme

Responsibilities:
- Implemented the Medium sorting strategy using Chunk Sort.
- Developed and maintained the project Makefile.
- Implemented and configured the checker to validate sorting instructions.
- Contributed to testing and debugging the project.

Both learners collaborated to integrate, test, and validate the different parts of the project.

## Project Structure

```text
push_swap/
├── Makefile
├── README.md
├── push_swap.h
└── srcfiles/
    ├── helper/
    ├── operations/
    ├── strategies/
    │   ├── Algo_simple/
    │   ├── Algo_medium/
    │   ├── Algo_complex/
    │   └── Algo_adaptive/
    └── ...
```
