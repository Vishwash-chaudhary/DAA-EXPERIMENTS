#include <stdio.h>

#define MAXN 50
#define MAXW 1000

int max(int a, int b) {
    return a > b ? a : b;
}

int main(void) {
    int w[] = {10, 20, 30};
    int v[] = {60, 100, 120};
    int n = sizeof(w) / sizeof(w[0]);
    int W = 50;

    int idx[MAXN];

    for (int i = 0; i < n; i++)
        idx[i] = i;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if ((double)v[idx[j]] / w[idx[j]] <
                (double)v[idx[j + 1]] / w[idx[j + 1]]) {
                int t = idx[j];
                idx[j] = idx[j + 1];
                idx[j + 1] = t;
            }
        }
    }

    int gw = 0, gv = 0;

    printf("Greedy (by value/weight ratio) picks items:");

    for (int i = 0; i < n; i++) {
        int k = idx[i];

        if (gw + w[k] <= W) {
            gw += w[k];
            gv += v[k];
            printf(" #%d", k + 1);
        }
    }

    printf("\nWeight = %d, Value = %d\n", gw, gv);

    static int K[MAXN + 1][MAXW + 1];

    for (int i = 0; i <= n; i++) {
        for (int c = 0; c <= W; c++) {
            if (i == 0 || c == 0)
                K[i][c] = 0;
            else if (w[i - 1] <= c)
                K[i][c] = max(
                    v[i - 1] + K[i - 1][c - w[i - 1]],
                    K[i - 1][c]
                );
            else
                K[i][c] = K[i - 1][c];
        }
    }

    printf("DP picks items:");

    int c = W, dw = 0;

    for (int i = n; i > 0; i--) {
        if (K[i][c] != K[i - 1][c]) {
            printf(" #%d", i);
            c -= w[i - 1];
            dw += w[i - 1];
        }
    }

    printf("\nWeight = %d, Value = %d\n", dw, K[n][W]);

    if (K[n][W] > gv)
        printf("\nGreedy is NOT optimal here: DP gains %d extra value.\n",
               K[n][W] - gv);
    else
        printf("\nGreedy happened to match DP on this dataset.\n");

    return 0;
}