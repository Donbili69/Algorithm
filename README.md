# C Algorithms Collection

A collection of classic C programs and notes covering common searching,
sorting, and graph algorithms, written for an algorithms coursework
assignment.

## Files

| File | Topic |
|---|---|
| `Bubble_Sort.c` | Bubble sort |
| `Insertion_Sort.c` | Insertion sort |
| `Selection_Sort.c` | Selection sort |
| `Merge_Sort.c` | Merge sort |
| `Quick_Sort.c` | Quick sort |
| `Linear_Search.c` | Linear search |
| `Prims_Algorithm.c` | Prim's minimum spanning tree algorithm |
| `Kruskals_Algorithm.c` | Kruskal's minimum spanning tree algorithm |
| `Prims_vs_Kruskals.md` | Comparison notes: Prim's vs Kruskal's |
| `Array_Fixed_vs_Variable.md` | Fixed-length vs variable-length array notes |

## Compile and run

Each `.c` file is self-contained. Compile and run any of them with `gcc`:

```sh
gcc Bubble_Sort.c -o bubble_sort
./bubble_sort
```

Replace the source filename and output name to run a different program,
for example:

```sh
gcc Kruskals_Algorithm.c -o kruskals
./kruskals
```

## Notes

- All sorting programs arrange integers in **ascending** order and read
  input from standard input (number of elements, then the elements).
- Graph algorithms (`Prims_Algorithm.c`, `Kruskals_Algorithm.c`) assume an
  **undirected, weighted** graph with non-negative edge weights.
- Every program validates its input size/format and prints an error
  message instead of crashing on bad input.
- Each file's header comment states the algorithm's time and space
  complexity.

## Complexity summary

| Algorithm | Time (avg/worst) | Space |
|---|---|---|
| Bubble Sort | O(n²) | O(1) |
| Insertion Sort | O(n²) | O(1) |
| Selection Sort | O(n²) | O(1) |
| Merge Sort | O(n log n) | O(n) |
| Quick Sort | O(n log n) / O(n²) | O(log n) |
| Linear Search | O(n) | O(1) |
| Prim's (matrix) | O(V²) | O(V²) |
| Kruskal's | O(E log E) | O(V + E) |
