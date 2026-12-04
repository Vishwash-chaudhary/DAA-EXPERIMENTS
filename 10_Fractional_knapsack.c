#include <stdio.h>

struct Item {
    int weight;
    int profit;
    float ratio;
};

int main() {
    int n, capacity;
    float totalProfit = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item item[n];

    for (int i = 0; i < n; i++) {
        printf("Enter weight and profit: ");
        scanf("%d %d", &item[i].weight, &item[i].profit);

        item[i].ratio = (float)item[i].profit / item[i].weight;
    }

    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (item[j].ratio < item[j + 1].ratio) {
                struct Item temp = item[j];
                item[j] = item[j + 1];
                item[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (capacity >= item[i].weight) {
            totalProfit += item[i].profit;
            capacity -= item[i].weight;
        } else {
            totalProfit += item[i].ratio * capacity;
            capacity = 0;
            break;
        }
    }

    printf("Maximum Profit = %.2f\n", totalProfit);

    return 0;
}
