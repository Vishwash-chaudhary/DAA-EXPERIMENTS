#include <stdio.h>
#include <limits.h>

#define MAX 10

int n;
int cost[MAX][MAX];
int visited[MAX];
int minCost = INT_MAX;
int bestPath[MAX + 1];
int path[MAX + 1];

void tsp(int city, int count, int currentCost)
{
    if (count == n)
    {
        if (cost[city][0] != 0)
        {
            int totalCost = currentCost + cost[city][0];

            if (totalCost < minCost)
            {
                minCost = totalCost;

                for (int i = 0; i < n; i++)
                    bestPath[i] = path[i];

                bestPath[n] = 0;
            }
        }
        return;
    }

    for (int nextCity = 0; nextCity < n; nextCity++)
    {
        if (!visited[nextCity] && cost[city][nextCity] != 0)
        {
            visited[nextCity] = 1;
            path[count] = nextCity;

            tsp(nextCity, count + 1,
                currentCost + cost[city][nextCity]);

            visited[nextCity] = 0;
        }
    }
}

int main()
{
    printf("Enter number of cities: ");
    scanf("%d", &n);

    printf("Enter the cost matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    visited[0] = 1;
    path[0] = 0;

    tsp(0, 1, 0);

    if (minCost == INT_MAX)
    {
        printf("No valid tour exists.\n");
    }
    else
    {
        printf("\nMinimum Cost: %d\n", minCost);

        printf("Best Path: ");
        for (int i = 0; i <= n; i++)
        {
            printf("%d", bestPath[i]);

            if (i < n)
                printf(" -> ");
        }

        printf("\n");
    }

    return 0;
}