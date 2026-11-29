_This project has been created as part of the 42 curriculum by arauger and ayelkadi._

## Description
This project is an introduction to sorting algorithm.  
The program **Push_swap** receive a list of integers which can be positive or negative.  
From those numbers, he will constitute a stack called **a** and an empty one called **b**.  
It's goal is to provide the shortest list of instructions possible which would sort the list in ascending order.  
Here are the instructions in his disposal :  

- **`sa`** : Swap the first 2 elements at the top of stack a.
- **`sb`** : Swap the first 2 elements at the top of stack b.
- **`ss`** : sa and sb at the same time.
- **`pa`** : Take the first element at the top of b and put it at the top of a.
- **`pb`** : Take the first element at the top of a and put it at the top of b.
- **`ra`** : Shift up all elements of stack a by 1.
- **`rb`** : Shift up all elements of stack b by 1.
- **`rr`** : ra and rb at the same time
- **`rra`** : Shift down all elements of stack a by 1.
- **`rrb`** : Shift down all elements of stack b by 1.
- **`rrr`** : rra and rrb at the same time

The program was made with 3 built-in algorithm : 

- **`simple`** : Selection sort adaptation
- **`medium`** : Chunk-based sorting (divide into √n chunks)
- **`complex`** : Radix sort adaptation (LSD)

## Instructions
Once compiled with it's associated Makefile, you can execute it while giving it as arguments the integers you want to be sorted.  
You can do it like so  
```shell
#in zsh terminal
./push_swap 3 2 1
#in bash terminal
./push_swap "3 2 1"
$ ARG="3 2 1"; ./push_swap $ARG
```
Compile with the following flags to force the choice of algorithm :
`--simple`
`--medium`
`--complex`

By default, the program will use the adaptive flag :
`--adaptive`

You can also compile it with the checker as a pipe :   
```shell
$ ARG="3 2 1"; ./push_swap $ARG | ./checker_OS $ARG
```
The checker will be able to determine if the sequence given by the push_swap program effectively sort the given arguments.

Finaly, compile with the `--bench` flag to enable benchmark mode

## Resources
https://www.geeksforgeeks.org/c/implement-stack-in-c/
https://www.digitalocean.com/community/tutorials/stack-in-c :
explaining what's a stack

https://push-swap-visualizer.vercel.app : 
interactive visualization of sorting algorithm

AI was used for debugging and explaining algorithms