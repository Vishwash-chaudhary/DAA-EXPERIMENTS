#include <stdio.h>
#include <limits.h>

#define MAX 20

long m[MAX][MAX];
int s[MAX][MAX];

void print_parens(int i, int j) {
    if (i == j) {
        printf("A%d", i);
        return;
    }

    printf("(");
    print_parens(i, s[i][j]);
    print_parens(s[i][j] + 1, j);
    printf(")");
}

int main(void) {
    int p[] = {40, 20, 30, 10, 30};
    int n = sizeof(p) / sizeof(p[0]) - 1;

    for (int i = 1; i <= n; i++) {
        m[i][i] = 0;
    }

    for (int len = 2; len <= n; len++) {
        for (int i = 1; i <= n - len + 1; i++) {
            int j = i + len - 1;
            m[i][j] = LONG_MAX;

            for (int k = i; k < j; k++) {
                long cost = m[i][k] + m[k + 1][j]
                          + (long)p[i - 1] * p[k] * p[j];

                if (cost < m[i][j]) {
                    m[i][j] = cost;
                    s[i][j] = k;
                }
            }
        }
    }

    printf("Optimal parenthesization: ");
    print_parens(1, n);

    printf("\nMinimum scalar multiplications (DP): %ld\n", m[1][n]);

    long naive = 0;

    for (int k = 1; k < n; k++) {
        naive += (long)p[0] * p[k] * p[k + 1];
    }

    printf("Left-to-right order cost: %ld\n", naive);
    printf("Saving by choosing the best order: %ld multiplications\n",
           naive - m[1][n]);

    return 0;
}