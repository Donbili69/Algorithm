/*
 * Prims_Algorithm.c
 * Builds a minimum spanning tree by repeatedly choosing the cheapest positive
 * edge from the current tree to an outside vertex using an adjacency matrix.
 * Time: O(V^3) because each of V-1 additions scans up to V^2 entries; space:
 * O(V^2) for the matrix.
 */

#include <stdio.h>

#define MAX_VERTICES 100
#define INFINITY_WEIGHT 1000000000

int main(void) {
    int vertex_count;
    int cost[MAX_VERTICES][MAX_VERTICES];
    int selected_vertices[MAX_VERTICES] = {0};
    int vertex_index, neighbor_index, edges_used = 0, total_weight = 0;
    int min_weight, tree_vertex, outside_vertex;

    printf("Enter number of vertices (1-%d): ", MAX_VERTICES);
    if (scanf("%d", &vertex_count) != 1 || vertex_count < 1 ||
        vertex_count > MAX_VERTICES) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter adjacency matrix (0 = no edge):\n");
    for (vertex_index = 0; vertex_index < vertex_count; vertex_index++) {
        for (neighbor_index = 0; neighbor_index < vertex_count; neighbor_index++) {
            if (scanf("%d", &cost[vertex_index][neighbor_index]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    selected_vertices[0] = 1;

    while (edges_used < vertex_count - 1) {
        min_weight = INFINITY_WEIGHT;
        tree_vertex = -1;
        outside_vertex = -1;

        /* Find the cheapest edge crossing from selected to unselected vertices. */
        for (vertex_index = 0; vertex_index < vertex_count; vertex_index++) {
            if (!selected_vertices[vertex_index]) {
                continue;
            }
            for (neighbor_index = 0; neighbor_index < vertex_count; neighbor_index++) {
                if (!selected_vertices[neighbor_index] &&
                    cost[vertex_index][neighbor_index] > 0 &&
                    cost[vertex_index][neighbor_index] < min_weight) {
                    min_weight = cost[vertex_index][neighbor_index];
                    tree_vertex = vertex_index;
                    outside_vertex = neighbor_index;
                }
            }
        }

        if (outside_vertex == -1) {
            printf("Graph is disconnected; no spanning tree.\n");
            return 0;
        }

        printf("%d -- %d (weight %d)\n", tree_vertex, outside_vertex, min_weight);
        selected_vertices[outside_vertex] = 1;
        total_weight += min_weight;
        edges_used++;
    }

    printf("Total MST weight: %d\n", total_weight);
    return 0;
}
