_This project has been created as part of the 42 curriculum by arauger, ayelkadi._

## Description

This project is an introduction to sorting algorithms and algorithmic complexity.

The program **Push_swap** receives a list of integers, which can be positive or negative, without duplicates.

From those numbers, it creates a stack called **a** and an empty one called **b**.

Its goal is to provide the shortest possible list of instructions to sort stack **a** in ascending order, leaving stack **b** empty.

Here are the instructions at its disposal:

- **`sa`** : Swap the first two elements at the top of stack a.
- **`sb`** : Swap the first two elements at the top of stack b.
- **`ss`** : sa and sb at the same time.
- **`pa`** : Take the first element at the top of b and put it at the top of a.
- **`pb`** : Take the first element at the top of a and put it at the top of b.
- **`ra`** : Shift up all elements of stack a by 1. The first element becomes the last one.
- **`rb`** : Shift up all elements of stack b by 1. The first element becomes the last one.
- **`rr`** : ra and rb at the same time.
- **`rra`** : Shift down all elements of stack a by 1. The last element becomes the first one.
- **`rrb`** : Shift down all elements of stack b by 1. The last element becomes the first one.
- **`rrr`** : rra and rrb at the same time.

The program implements three sorting algorithms and an adaptive strategy:

- **`simple`** : Selection sort adaptation.
- **`medium`** : Chunk-based sorting.
- **`complex`** : Radix sort adaptation (LSD).
- **`adaptive`** : Automatic algorithm selection based on the initial disorder of the stack.

## Algorithm choices

The algorithms were selected based on our previous knowledge, recommendations from other 42 students and their suitability for the complexity requirements of the project.

In this section, `n` represents the number of integers to sort. The time complexity refers to the number of Push_swap operations generated rather than the number of CPU instructions executed.

### Simple algorithm — Selection sort

**Time complexity: O(n²)**

Selection sort was recommended to us by other 42 students. We chose it because its logic is straightforward and can easily be adapted to a two-stack system.

The algorithm works by repeatedly selecting the smallest remaining element in stack a, bringing it to the top using rotations and pushing it to stack b.

Once the elements have been transferred, they can be pushed back to stack a in ascending order.

In the worst case, bringing an element to the top requires O(n) operations. Since this process is repeated for up to n elements, the resulting upper bound is O(n²).

This algorithm provides a simple and understandable baseline for the project, although it becomes less efficient as the input size increases.

### Medium algorithm — Chunk-based sorting

**Target time complexity: O(n√n)**

Chunk-based sorting was also recommended to us by other 42 students.

Instead of extracting elements individually according to their exact sorted position, this algorithm divides the values into approximately √n groups called chunks.

Elements belonging to the current chunk are transferred to stack b using rotations and push operations. The elements are then transferred back to stack a in the correct order.

We chose this algorithm because processing ranges of values rather than searching for one specific value at a time can reduce the number of rotations required.

Processing approximately √n chunks with up to O(n) operations per chunk gives an upper bound of O(n√n) for the partitioning phase.

The same overall complexity requires the reconstruction phase to remain within this bound.

This approach provides an intermediate strategy between the simplicity of selection sort and the scalability of radix sort.

### Complex algorithm — Radix sort (LSD)

**Time complexity: O(n log n)**

We chose radix sort because we were already familiar with its name and reputation as an efficient sorting algorithm.

Unlike selection sort, radix sort does not directly compare elements to determine their order. Instead, it sorts them according to their binary representation, starting with the least significant bit (LSD).

Each value is represented by its rank in the sorted sequence, allowing negative and positive integers to be handled in the same way.

For each bit:

- Elements whose current bit is 0 are pushed to stack b using `pb`.
- Elements whose current bit is 1 remain in stack a and are rotated using `ra`.
- Elements from stack b are pushed back to stack a using `pa`.

This process is repeated until all the necessary bits have been processed.

Since ranks range from 0 to n - 1, the number of bits required grows logarithmically with n.

Each bit requires O(n) Push_swap operations, resulting in an overall complexity of O(n log n).

We chose this algorithm for its predictable operation count and its ability to handle large inputs more efficiently than a quadratic sorting algorithm.

### Space complexity

All three algorithms use the two stacks provided by the project.

The total number of elements stored across both stacks remains equal to n. Consequently, the space required to store the elements is O(n).

Any additional linear-sized indexing or temporary storage also remains within an O(n) space complexity.

## Disorder and adaptive strategy

Before performing any sorting operation, the program computes the initial disorder of stack a.

The disorder represents how far the stack is from being sorted. It is calculated by dividing the number of incorrectly ordered pairs by the total number of possible pairs.

For n elements, the total number of possible pairs is:

`n * (n - 1) / 2`

The resulting disorder ranges from 0 to 1:

- A disorder of 0 represents an already sorted stack.
- A disorder of 1 represents a stack sorted in reverse order.
- Any value between 0 and 1 represents a partially disordered stack.

The adaptive strategy selects an algorithm according to the following thresholds:

| Disorder | Algorithm | Complexity |
|---|---|---|
| 0 ≤ disorder < 0.2 | Selection sort | O(n²) |
| 0.2 ≤ disorder < 0.5 | Chunk-based sorting | O(n√n) |
| 0.5 ≤ disorder ≤ 1 | Radix sort | O(n log n) |

These thresholds were chosen according to the requirements of the subject.

Selection sort provides a simple baseline for low-disorder inputs.

Chunk-based sorting provides an intermediate approach by processing groups of values instead of extracting each value individually.

Radix sort is used for highly disordered inputs because its operation count is predictable and does not significantly depend on the initial order of the elements.

The purpose of this adaptive strategy is to select an appropriate sorting method based on the initial state of the stack.

The disorder calculation itself requires O(n²) comparisons when every possible pair is examined. However, these comparisons do not generate any Push_swap operations and are therefore not included in the operation complexity of the selected sorting strategy.

## Instructions

### Compilation

Compile the program using its associated Makefile:

`make`

The following Makefile rules are also available:

- `make clean` : Remove object files.
- `make fclean` : Remove object files and the executable.
- `make re` : Recompile the entire project.

### Execution

Once compiled, execute the program by giving it the integers you want to sort as arguments.

Examples:

`./push_swap 3 2 1`

`./push_swap "3 2 1"`

### Algorithm selection

Use the following command-line flags to force the choice of algorithm:

- `--simple` : Selection sort.
- `--medium` : Chunk-based sorting.
- `--complex` : Radix sort.
- `--adaptive` : Automatic algorithm selection based on disorder.

By default, the program uses the adaptive strategy.

Example:

`./push_swap --complex 5 3 1 4 2`

### Checker

You can also pipe the output of the program into the provided checker to verify that the generated sequence of operations correctly sorts the stack.

Example using Bash:

```shell
ARG="3 2 1"
./push_swap $ARG | ./checker_linux $ARG
```

The checker will display `OK` if the sequence correctly sorts the stack, or `KO` otherwise.

Depending on your operating system, you may need to use a different checker executable.

### Benchmark mode

Use the `--bench` flag to enable benchmark mode.

Example:

`./push_swap --bench --adaptive 5 3 1 4 2`

The benchmark mode displays:

- The initial disorder as a percentage with two decimal places.
- The selected strategy and its complexity class.
- The total number of operations performed.
- The number of operations performed for each instruction type.

The benchmark information is written to the standard error output (stderr), while the sorting instructions are written to the standard output (stdout).

This allows the program to be used with the checker while benchmark mode is enabled.

## Team contributions

### ayelkadi

- Implementation of the selection sort algorithm (simple strategy).
- Creation and initialization of the stacks.
- Implementation of stack management functions.
- Implementation of stack operations.
- Implementation of the disorder calculation.

### arauger

- Implementation of the chunk-based sorting algorithm (medium strategy).
- Implementation of the radix sort algorithm (complex strategy).
- Implementation of benchmark mode and operation counting.
- Implementation of argument parsing.

## Resources

### Stack implementation

- https://www.geeksforgeeks.org/c/implement-stack-in-c/
- https://www.digitalocean.com/community/tutorials/stack-in-c

These resources were used to better understand stacks and their implementation in C.

### Sorting algorithms

- https://push-swap-visualizer.vercel.app

This tool provides an interactive visualization of sorting algorithms using Push_swap operations.

Discussions with other 42 students also helped us select the sorting algorithms used in this project.

### Use of AI

AI was used to assist with debugging, understanding sorting algorithms and their complexity, and reviewing and improving the README documentation, particularly the explanations of algorithm choices and complexity.
