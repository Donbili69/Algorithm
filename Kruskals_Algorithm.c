/*
 * Kruskals_Algorithm.c
 * Builds a minimum spanning tree by sorting edges by weight and accepting only
 * edges that join separate components. Time: O(E log E), dominated by sorting;
 * space: O(V + E) for the disjoint-set arrays and edge list.
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 100
#define MAX_EDGES    1000

typedef struct {
    int source_vertex;
    int destination_vertex;
    int weight;
} Edge;

static int parent[MAX_VERTICES];
static int rank_of[MAX_VERTICES];

static int find_set(int vertex) {
    if (parent[vertex] != vertex) {
        /* Point directly to the root so later lookups traverse less of the tree. */
        parent[vertex] = find_set(parent[vertex]);
    }
    return parent[vertex];
}

static int union_set(int first_vertex, int second_vertex) {
    int first_root = find_set(first_vertex);
    int second_root = find_set(second_vertex);

    /* Vertices already in one component would form a cycle if joined. */
    if (first_root == second_root) {
        return 0;
    }
    /* Attach the shallower tree below the deeper root to limit tree height. */
    if (rank_of[first_root] < rank_of[second_root]) {
        parent[first_root] = second_root;
    } else if (rank_of[first_root] > rank_of[second_root]) {
        parent[second_root] = first_root;
    } else {
        parent[second_root] = first_root;
        rank_of[first_root]++;
    }
    return 1;
}

static int compare_edges(const void *left_item, const void *right_item) {
    const Edge *left_edge = (const Edge *)left_item;
    const Edge *right_edge = (const Edge *)right_item;
    return (left_edge->weight > right_edge->weight) -
        (left_edge->weight < right_edge->weight);
}

int main(void) {
    Edge edges[MAX_EDGES];
    int vertex_count, edge_count, edge_index;
    int chosen_edge_count = 0, total_weight = 0;

    printf("Enter number of vertices and edges: ");
    if (scanf("%d %d", &vertex_count, &edge_count) != 2 ||
        vertex_count < 1 || vertex_count > MAX_VERTICES ||
        edge_count < 0 || edge_count > MAX_EDGES) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter each edge as: source destination weight (vertices 0 to %d)\n",
        vertex_count - 1);
    for (edge_index = 0; edge_index < edge_count; edge_index++) {
        if (scanf("%d %d %d", &edges[edge_index].source_vertex,
                &edges[edge_index].destination_vertex,
                &edges[edge_index].weight) != 3 ||
            edges[edge_index].source_vertex < 0 ||
            edges[edge_index].source_vertex >= vertex_count ||
            edges[edge_index].destination_vertex < 0 ||
            edges[edge_index].destination_vertex >= vertex_count) {
            printf("Invalid edge.\n");
            return 1;
        }
    }

    for (edge_index = 0; edge_index < vertex_count; edge_index++) {
        parent[edge_index] = edge_index;
        rank_of[edge_index] = 0;
    }

    qsort(edges, (size_t)edge_count, sizeof(Edge), compare_edges);

    for (edge_index = 0; edge_index < edge_count &&
        chosen_edge_count < vertex_count - 1; edge_index++) {
        if (union_set(edges[edge_index].source_vertex,
                edges[edge_index].destination_vertex)) {
            printf("%d -- %d (weight %d)\n",
                edges[edge_index].source_vertex,
                edges[edge_index].destination_vertex,
                edges[edge_index].weight);
            total_weight += edges[edge_index].weight;
            chosen_edge_count++;
        }
    }

    if (chosen_edge_count != vertex_count - 1) {
        printf("Graph is disconnected; no spanning tree.\n");
    } else {
        printf("Total MST weight: %d\n", total_weight);
    }

    return 0;
}
