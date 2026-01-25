*This project has been created as part of the 42 curriculum by dbinti-m.*

## PUSH_SWAP

## Descriptions

Push_swap is a sorting algorithm project that sorts a stack of integers using a limited set of operations with the minimum number of moves. The project uses two stacks (A and B) and a set of specific operations to sort the data.

Available operations:
- `sa`, `sb`, `ss` - Swap the first two elements
- `pa`, `pb` - Push top element to another stack
- `ra`, `rb`, `rr` - Rotate (shift up)
- `rra`, `rrb`, `rrr` - Reverse rotate (shift down)

This implementation uses the Turk algorithm for efficient sorting with cost calculation to determine the cheapest moves.

## Instructions

## Compilation

```
make
```

For bonus (checker program):
```
make bonus
```

## Execution

```
./push_swap [list of integers]
```

Example:
```
./push_swap 4 67 3 87 23
# Output: List of operations to sort the stack

./push_swap 4 67 3 87 23 | wc -l
# Output: Number of operations used
```

Using with checker (bonus):
```
./push_swap 4 67 3 87 23 | ./checker 4 67 3 87 23
# Output: OK (if sorted correctly)
```

## Performance Benchmarks

- 3 numbers: <= 3 operations
- 5 numbers: <= 12 operations
- 100 numbers: <= 700 operations
- 500 numbers: <= 5500 operations

## RESOURCES

- [Push Swap — A journey to find most efficient sorting algorithm](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a)
- [Turk Algorithm Explained](https://medium.com/@ayogun/push-swap-c1f5d2d41e97)

## AI Usage

Used AI as a study buddy for understanding sorting algorithms and cost optimization strategies
