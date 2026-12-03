#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 100
#define MAX_EDGES    1000

typedef struct {
    int u, v, w;
} Edge;

static int parent[MAX_VERTICES];
static int rank_of[MAX_VERTICES];

static int find_set(int x) {
    if (parent[x] != x) {
        parent[x] = find_set(parent[x]);
    }
    return parent[x];
}

static int union_set(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if (a == b) {
        return 0;
    }
    if (rank_of[a] < rank_of[b]) {
        parent[a] = b;
    } else if (rank_of[a] > rank_of[b]) {
        parent[b] = a;
    } else {
        parent[b] = a;
        rank_of[a]++;
    }
    return 1;
}

static int compare_edges(const void *p, const void *q) {
    const Edge *a = (const Edge *)p;
    const Edge *b = (const Edge *)q;
    return (a->w > b->w) - (a->w < b->w);
}

int main(void) {
    Edge edges[MAX_EDGES];
    int n, m, i, chosen = 0, total_weight = 0;

    printf("Enter number of vertices and edges: ");
    if (scanf("%d %d", &n, &m) != 2 ||
        n < 1 || n > MAX_VERTICES || m < 0 || m > MAX_EDGES) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter each edge as: u v weight (vertices 0 to %d)\n", n - 1);
    for (i = 0; i < m; i++) {
        if (scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w) != 3 ||
            edges[i].u < 0 || edges[i].u >= n ||
            edges[i].v < 0 || edges[i].v >= n) {
            printf("Invalid edge.\n");
            return 1;
        }
    }

    for (i = 0; i < n; i++) {
        parent[i] = i;
        rank_of[i] = 0;
    }

    qsort(edges, (size_t)m, sizeof(Edge), compare_edges);

    for (i = 0; i < m && chosen < n - 1; i++) {
        if (union_set(edges[i].u, edges[i].v)) {
            printf("%d -- %d (weight %d)\n", edges[i].u, edges[i].v, edges[i].w);
            total_weight += edges[i].w;
            chosen++;
        }
    }

    if (chosen != n - 1) {
        printf("Graph is disconnected; no spanning tree.\n");
    } else {
        printf("Total MST weight: %d\n", total_weight);
    }

    return 0;
}
