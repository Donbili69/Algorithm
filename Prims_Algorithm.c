/*
 * Prims_Algorithm.c
 *
 * Finds a Minimum Spanning Tree (MST) of a connected, weighted,
 * undirected graph using Prim's algorithm:
 *   1. Start with an arbitrary vertex (vertex 0) in the tree.
 *   2. Repeatedly find the lowest-weight edge connecting a vertex
 *      already in the tree to a vertex not yet in the tree.
 *   3. Add that edge and vertex to the tree; repeat until all
 *      vertices are included.
 *
 * This implementation uses an adjacency matrix, so it is simplest
 * for dense graphs. A value of 0 means "no edge," so edge weights
 * must be positive integers.
 *
 * Time complexity : O(V^2) with an adjacency matrix.
 * Space complexity: O(V^2) for the matrix.
 */

#include <stdio.h>

#define MAX_VERTICES 100
#define INF 1000000000

int main(void) {
    int n;
    int cost[MAX_VERTICES][MAX_VERTICES];
    int in_tree[MAX_VERTICES] = {0};
    int i, j, edges_used = 0, total_weight = 0;
    int min_weight, u, v;

    printf("Enter number of vertices (1-%d): ", MAX_VERTICES);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_VERTICES) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter adjacency matrix (0 = no edge):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (scanf("%d", &cost[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    in_tree[0] = 1;

    while (edges_used < n - 1) {
        min_weight = INF;
        u = -1;
        v = -1;

        /* Scan every edge from a vertex already in the tree to one
           that is not, keeping the cheapest one found. */
        for (i = 0; i < n; i++) {
            if (!in_tree[i]) {
                continue;
            }
            for (j = 0; j < n; j++) {
                if (!in_tree[j] && cost[i][j] > 0 && cost[i][j] < min_weight) {
                    min_weight = cost[i][j];
                    u = i;
                    v = j;
                }
            }
        }

        if (v == -1) {
            printf("Graph is disconnected; no spanning tree.\n");
            return 0;
        }

        printf("%d -- %d (weight %d)\n", u, v, min_weight);
        in_tree[v] = 1;
        total_weight += min_weight;
        edges_used++;
    }

    printf("Total MST weight: %d\n", total_weight);
    return 0;
}
