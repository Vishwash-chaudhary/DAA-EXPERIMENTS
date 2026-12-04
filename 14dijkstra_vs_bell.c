#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAXV 1001
#define INF 1000000000

int g[MAXV][MAXV];
int eu[MAXV * MAXV], ev[MAXV * MAXV], ew[MAXV * MAXV], E;
int dist[MAXV];

void dijkstra(int V, int src) {
    int vis[MAXV] = {0};

    for (int i = 0; i < V; i++)
        dist[i] = INF;

    dist[src] = 0;

    for (int c = 0; c < V - 1; c++) {
        int u = -1;

        for (int i = 0; i < V; i++)
            if (!vis[i] && (u == -1 || dist[i] < dist[u]))
                u = i;

        if (dist[u] == INF)
            break;

        vis[u] = 1;

        for (int v = 0; v < V; v++)
            if (g[u][v] && !vis[v] && dist[u] + g[u][v] < dist[v])
                dist[v] = dist[u] + g[u][v];
    }
}

int bellman_ford(int V, int src) {
    for (int i = 0; i < V; i++)
        dist[i] = INF;

    dist[src] = 0;

    for (int i = 0; i < V - 1; i++) {
        int changed = 0;

        for (int e = 0; e < E; e++) {
            if (dist[eu[e]] != INF &&
                dist[eu[e]] + ew[e] < dist[ev[e]]) {
                dist[ev[e]] = dist[eu[e]] + ew[e];
                changed = 1;
            }
        }

        if (!changed)
            break;
    }

    for (int e = 0; e < E; e++) {
        if (dist[eu[e]] != INF &&
            dist[eu[e]] + ew[e] < dist[ev[e]])
            return 1;
    }

    return 0;
}

void build_edge_list(int V) {
    E = 0;

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (g[i][j]) {
                eu[E] = i;
                ev[E] = j;
                ew[E] = g[i][j];
                E++;
            }
        }
    }
}

int main(void) {
    srand(42);

    int sizes[] = {100, 300, 600, 1000};

    for (int dense = 0; dense < 2; dense++) {
        printf(dense
            ? "\nPart A2: DENSE graphs (about V*V/2 edges)\n"
            : "Part A1: SPARSE graphs (about 6V edges), non-negative weights\n");

        printf("%6s %8s %14s %18s\n",
               "V", "E", "Dijkstra(ms)", "BellmanFord(ms)");

        for (int s = 0; s < 4; s++) {
            int V = sizes[s];

            for (int i = 0; i < V; i++)
                for (int j = 0; j < V; j++)
                    g[i][j] = 0;

            for (int i = 0; i < V - 1; i++)
                g[i][i + 1] = 1 + rand() % 20;

            int extra = dense ? V * V / 2 : V * 5;

            for (int k = 0; k < extra; k++) {
                int a = rand() % V;
                int b = rand() % V;

                if (a != b)
                    g[a][b] = 1 + rand() % 20;
            }

            build_edge_list(V);

            clock_t t = clock();

            for (int r = 0; r < 10; r++)
                dijkstra(V, 0);

            double td = (double)(clock() - t) * 1000.0
                        / CLOCKS_PER_SEC / 10;

            t = clock();

            for (int r = 0; r < 10; r++)
                bellman_ford(V, 0);

            double tb = (double)(clock() - t) * 1000.0
                        / CLOCKS_PER_SEC / 10;

            printf("%6d %8d %14.3f %18.3f\n",
                   V, E, td, tb);
        }
    }

    printf("\nPart B: graph with a negative edge\n");

    int V = 4;

    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            g[i][j] = 0;

    g[0][1] = 2;
    g[0][2] = 3;
    g[2][1] = -2;
    g[1][3] = 2;

    build_edge_list(V);

    printf("Correct shortest distances from 0 are: 0 1 3 3\n");

    dijkstra(V, 0);

    printf("Dijkstra     : ");
    for (int i = 0; i < V; i++)
        printf("%d ", dist[i]);
    printf("\n");

    int neg = bellman_ford(V, 0);

    printf("Bellman-Ford : ");
    for (int i = 0; i < V; i++)
        printf("%d ", dist[i]);

    printf(" (negative cycle: %s)\n", neg ? "yes" : "no");

    return 0;
}