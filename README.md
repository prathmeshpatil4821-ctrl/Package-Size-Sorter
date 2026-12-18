# Package Size Sorter

Classify a simulated package width using two configurable cutoffs in millimetres. This console exercise uses synthetic input and does not control real equipment.

## Build

```sh
c++ -std=c++17 -Wall -Wextra sorter.cpp -o sorter
```

## Example

```sh
printf '100 200 200\n' | ./sorter
```

Expected states or results (excluding the input prompt):

```text
Medium
```
