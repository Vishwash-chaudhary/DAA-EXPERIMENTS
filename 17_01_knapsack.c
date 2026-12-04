#include <stdio.h>

#define MAX 100

int n, capacity;
int weight[MAX], profit[MAX];

int maxProfit = 0;
int bestSelection[MAX];
int currentSelection[MAX];

void knapsack(int index, int currentWeight, int currentProfit)
{
    if (currentWeight > capacity)
        return;

    if (index == n)
    {
        if (currentProfit > maxProfit)
        {
            maxProfit = currentProfit;

            for (int i = 0; i < n; i++)
                bestSelection[i] = currentSelection[i];
        }
        return;
    }

    // Include current item
    currentSelection[index] = 1;

    knapsack(index + 1,
             currentWeight + weight[index],
             currentProfit + profit[index]);

    // Exclude current item
    currentSelection[index] = 0;

    knapsack(index + 1,
             currentWeight,
             currentProfit);
}

int main()
{
    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter weights of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &weight[i]);

    printf("Enter profits of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &profit[i]);

    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    knapsack(0, 0, 0);

    printf("\nMaximum Profit = %d\n", maxProfit);

    printf("Selected Items: ");
    for (int i = 0; i < n; i++)
    {
        if (bestSelection[i])
            printf("%d ", i + 1);
    }

    printf("\n");

    return 0;
}