# Prim's vs Kruskal's Algorithm

Both algorithms find a **Minimum Spanning Tree (MST)** of a connected,
weighted, undirected graph — a subset of edges that connects all vertices
with the minimum possible total edge weight and no cycles.

## Prim's Algorithm

- Starts from a single vertex and grows one tree outward.
- At each step, adds the lowest-weight edge that connects a vertex
  already in the tree to a vertex not yet in the tree.
- Typical implementation: priority queue + adjacency list → **O(E log V)**.
- A simpler adjacency-matrix version (as in `Prims_Algorithm.c`) runs in
  **O(V²)**, which is fine for dense graphs or small inputs.

## Kruskal's Algorithm

- Sorts all edges by weight, ascending.
- Walks the sorted list, adding an edge only if it connects two different
  components (checked with a Disjoint Set Union / union-find structure).
- Typical implementation: edge sorting + DSU → **O(E log E)**.

## Key difference

Prim's grows a single connected tree outward from a starting vertex.
Kruskal's works on the edge list globally and joins separate components
together. Both algorithms return a **minimum spanning forest** instead of
a single tree if the input graph is disconnected — a true spanning tree
does not exist for a disconnected graph.

## Which to use?

| Graph shape | Better fit | Why |
|---|---|---|
| Dense (many edges) | Prim's (adjacency matrix) | O(V²) avoids sorting a huge edge list |
| Sparse (few edges) | Kruskal's | O(E log E) scales with edges, not V² |

The "best" choice ultimately depends on how the graph is represented and
what data structures are already available in your codebase.
