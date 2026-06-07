# AOA (Analysis of Algorithms) Viva Questions & Answers

## General AOA Questions

### Q1. What is an algorithm?

**Answer:**
An algorithm is a finite sequence of well-defined steps used to solve a problem or perform a computation.

---

### Q2. What are the characteristics of an algorithm?

**Answer:**

1. Input
2. Output
3. Definiteness
4. Finiteness
5. Effectiveness

---

### Q3. What is time complexity?

**Answer:**
Time complexity measures the amount of time required by an algorithm as a function of input size (n).

---

### Q4. What is space complexity?

**Answer:**
Space complexity is the amount of memory used by an algorithm during execution.

---

### Q5. What is asymptotic analysis?

**Answer:**
It is the analysis of an algorithm's performance as the input size approaches infinity.

---

### Q6. Differentiate Big-O, Big-Ω and Big-Θ.

**Answer:**

| Notation | Meaning     |
| -------- | ----------- |
| O(f(n))  | Upper Bound |
| Ω(f(n))  | Lower Bound |
| Θ(f(n))  | Tight Bound |

---

### Q7. Difference between iterative and recursive algorithms?

**Answer:**

* Iterative uses loops.
* Recursive uses function calls.
* Recursion uses stack memory.

---

## Binary Search

### Q1. What is the prerequisite for Binary Search?

**Answer:**
The array must be sorted.

---

### Q2. Why is Binary Search faster than Linear Search?

**Answer:**
It eliminates half the search space in every iteration.

---

### Q3. Time Complexity?

**Answer:**

```text
Best Case : O(1)
Worst Case : O(log n)
Average Case : O(log n)
```

---

## Insertion Sort

### Q1. Why is Insertion Sort called adaptive?

**Answer:**
It performs efficiently on nearly sorted arrays.

---

### Q2. Is Insertion Sort stable?

**Answer:**
Yes.

---

### Q3. Best Case Complexity?

**Answer:**

```text
O(n)
```

---

## Selection Sort

### Q1. Is Selection Sort stable?

**Answer:**
No.

---

### Q2. Number of swaps in Selection Sort?

**Answer:**

```text
At most n−1 swaps.
```

---

### Q3. Time Complexity?

**Answer:**

```text
O(n²)
```

for all cases.

---

## Merge Sort

### Q1. Which paradigm does Merge Sort use?

**Answer:**
Divide and Conquer.

---

### Q2. Is Merge Sort stable?

**Answer:**
Yes.

---

### Q3. Why is extra memory required?

**Answer:**
Temporary arrays are created during merging.

---

### Q4. Complexity?

**Answer:**

```text
O(n log n)
```

---

## Quick Sort

### Q1. What is a pivot?

**Answer:**
The element around which partitioning occurs.

---

### Q2. Worst Case Complexity?

**Answer:**

```text
O(n²)
```

---

### Q3. Average Case Complexity?

**Answer:**

```text
O(n log n)
```

---

### Q4. Why is Quick Sort preferred in practice?

**Answer:**
Low memory overhead and excellent cache performance.

---

## Max-Min

### Q1. Which paradigm is used?

**Answer:**
Divide and Conquer.

---

### Q2. Number of comparisons?

**Answer:**

```text
Approximately 3n/2 - 2
```

---

## Prim's Algorithm

### Q1. What does Prim's Algorithm find?

**Answer:**
Minimum Spanning Tree (MST).

---

### Q2. What is a Minimum Spanning Tree?

**Answer:**
A tree connecting all vertices with minimum total edge weight.

---

### Q3. Does Prim work on disconnected graphs?

**Answer:**
No.

---

### Q4. Technique used?

**Answer:**
Greedy.

---

### Q5. Complexity?

**Answer:**

```text
O(V²)
```

for adjacency matrix implementation.

---

### Q6. Difference between Prim and Kruskal?

**Answer:**

| Prim                                | Kruskal           |
| ----------------------------------- | ----------------- |
| Vertex based                        | Edge based        |
| Grows one tree                      | Builds forest     |
| Uses priority selection of vertices | Uses edge sorting |

---

## Kruskal's Algorithm

### Q1. What data structure is used?

**Answer:**
Disjoint Set (Union-Find).

---

### Q2. Why are edges sorted?

**Answer:**
To select minimum-weight edges first.

---

### Q3. How is cycle detection performed?

**Answer:**
Using Find and Union operations.

---

### Q4. Complexity?

**Answer:**

```text
O(E log E)
```

---

## Dijkstra's Algorithm

### Q1. What problem does Dijkstra solve?

**Answer:**
Single Source Shortest Path.

---

### Q2. Can Dijkstra handle negative edges?

**Answer:**
No.

---

### Q3. Why does Dijkstra fail for negative edges?

**Answer:**
A finalized shortest path may later become shorter.

---

### Q4. Technique used?

**Answer:**
Greedy.

---

### Q5. Complexity?

**Answer:**

```text
O(V²)
```

(Matrix implementation)

---

## Bellman-Ford

### Q1. Advantage over Dijkstra?

**Answer:**
Handles negative edge weights.

---

### Q2. How many relaxation passes are required?

**Answer:**

```text
V−1
```

passes.

---

### Q3. How is a negative cycle detected?

**Answer:**
Perform one extra relaxation. If a distance changes, a negative cycle exists.

---

### Q4. Complexity?

**Answer:**

```text
O(VE)
```

---

## Floyd-Warshall

### Q1. What problem does it solve?

**Answer:**
All-Pairs Shortest Path.

---

### Q2. Technique used?

**Answer:**
Dynamic Programming.

---

### Q3. Complexity?

**Answer:**

```text
O(V³)
```

---

## LCS

### Q1. What does LCS stand for?

**Answer:**
Longest Common Subsequence.

---

### Q2. Difference between substring and subsequence?

**Answer:**

```text
Substring → Continuous
Subsequence → Not necessarily continuous
```

---

### Q3. Why store arrows?

**Answer:**
To reconstruct the actual LCS string.

---

### Q4. Complexity?

**Answer:**

```text
O(mn)
```

---

## Sum of Subsets

### Q1. Technique used?

**Answer:**
Backtracking.

---

### Q2. Why backtracking?

**Answer:**
Explores all possible subsets and abandons invalid paths.

---

### Q3. Worst-case complexity?

**Answer:**

```text
O(2ⁿ)
```

---

## N-Queens

### Q1. Why is row checking unnecessary?

**Answer:**
Exactly one queen is placed per row.

---

### Q2. How is diagonal conflict checked?

**Answer:**

```c
abs(x[j]-i)==abs(j-k)
```

---

### Q3. Technique used?

**Answer:**
Backtracking.

---

### Q4. Complexity?

**Answer:**

```text
O(N!)
```

---

## Hamiltonian Cycle

### Q1. What is a Hamiltonian Cycle?

**Answer:**
A cycle that visits every vertex exactly once and returns to the start.

---

### Q2. Difference between Hamiltonian and Euler?

**Answer:**

| Hamiltonian              | Euler                  |
| ------------------------ | ---------------------- |
| Visits every vertex once | Visits every edge once |

---

### Q3. Technique used?

**Answer:**
Backtracking.

---

## Graph Coloring

### Q1. What is graph coloring?

**Answer:**
Assigning colors so adjacent vertices have different colors.

---

### Q2. Why use nextColor()?

**Answer:**
To systematically try all available colors.

---

### Q3. Why is there a while(1)?

**Answer:**
It keeps trying colors until a valid one is found or all colors are exhausted.

---

### Q4. Complexity?

**Answer:**

```text
O(mⁿ)
```

---

## Rabin-Karp

### Q1. Main idea?

**Answer:**
Hashing.

---

### Q2. What is a spurious hit?

**Answer:**
Hashes match but strings do not.

---

### Q3. Average Complexity?

**Answer:**

```text
O(n+m)
```

---

## KMP

### Q1. What does KMP stand for?

**Answer:**
Knuth-Morris-Pratt.

---

### Q2. What is the LPS array?

**Answer:**
Longest Proper Prefix which is also a Suffix.

---

### Q3. Why is KMP faster than naive matching?

**Answer:**
Previously matched characters are not rechecked.

---

### Q4. Complexity?

**Answer:**

```text
O(n+m)
```

---

## Fractional Knapsack

### Q1. Which strategy is used?

**Answer:**
Greedy.

---

### Q2. Why sort by Profit/Weight ratio?

**Answer:**
To maximize profit per unit weight.

---

### Q3. Difference between 0/1 and Fractional Knapsack?

| 0/1 Knapsack                 | Fractional Knapsack |
| ---------------------------- | ------------------- |
| Item fully included/excluded | Fraction allowed    |
| Dynamic Programming          | Greedy              |

---

### Q4. Complexity?

**Answer:**

```text
O(n log n)
```

(after sorting)


MST properties:

1. Connect all vertices
2. No cycles
3. Minimum total weight