#include <stdio.h>

#define N 5

void pattern1(void)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < i; j++) printf("*");
        printf("\n");
    }
}

void pattern2(void)
{
    for (int i = N - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) printf("*");
        printf("\n");
    }
}

void pattern3(void)
{
    for (int i = N - 1; i > 0; i--) {
        for (int j = 0; j < N - 1 - i; j++) printf(" ");
        for (int j = 0; j < i; j++) printf("*");
        printf("\n");
    }
}

void pattern4(void)
{
    for (int i = 1; i < N; i++) {
        for (int j = 0; j < N - i - 1; j++) printf(" ");
        for (int j = 0; j < i; j++) printf("*");
        printf("\n");
    }
}

void pattern5(void)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < i; j++) printf("%d", i);
        printf("\n");
    }
}

void pattern6(void)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < i; j++) printf("%d", j + 1);
        printf("\n");
    }
}

void pattern7(void)
{
    for (int i = 1; i <= N - 1; i++) {
        for (int j = 1; j <= N - 1 - i; j++) printf(" ");
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
}

void pattern8(void)
{
    for (int i = N - 1; i >= 1; i--) {
        for (int j = 1; j <= N - 1 - i; j++) printf(" ");
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
}

void pattern9(void)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) printf("* ");
        printf("\n");
    }
}

void pattern10(void)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf(i == 0 || i == N - 1 || j == 0 || j == N - 1 ? "* " : "  ");
        printf("\n");
    }
}

void pattern11(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N - i; j++) printf("  ");
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
}

void pattern12(void)
{
    for (int i = N; i >= 1; i--) {
        for (int j = 1; j <= N - i; j++) printf("  ");
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
}

void pattern13(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N - i; j++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
}

void pattern14(void)
{
    for (int i = N; i >= 1; i--) {
        for (int j = 1; j <= N - i; j++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
}

void pattern15(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = i; j < N; j++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    for (int i = N - 1; i >= 1; i--) {
        for (int j = i; j < N; j++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
}

void pattern16(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = i; j < N; j++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++)
            printf(j == 1 || j == 2 * i - 1 ? "*" : " ");
        printf("\n");
    }
    for (int i = N - 1; i >= 1; i--) {
        for (int j = i; j < N; j++) printf(" ");
        for (int j = 1; j <= 2 * i - 1; j++)
            printf(j == 1 || j == 2 * i - 1 ? "*" : " ");
        printf("\n");
    }
}

void pattern17(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) printf("*");
        for (int j = 1; j <= 2 * (N - i); j++) printf(" ");
        for (int j = 1; j <= i; j++) printf("*");
        printf("\n");
    }
    for (int i = N - 1; i >= 1; i--) {
        for (int j = 1; j <= i; j++) printf("*");
        for (int j = 1; j <= 2 * (N - i); j++) printf(" ");
        for (int j = 1; j <= i; j++) printf("*");
        printf("\n");
    }
}

void pattern18(void)
{
    for (int part = 0; part < 2; part++) {
        int start = part == 0 ? 1 : N - 1;
        int end = part == 0 ? N : 0;
        int step = part == 0 ? 1 : -1;
        for (int i = start; i != end; i += step) {
            for (int j = 1; j <= i; j++)
                printf(j == 1 || j == i ? "*" : " ");
            for (int j = 1; j <= 2 * (N - i); j++) printf(" ");
            for (int j = 1; j <= i; j++)
                printf(j == 1 || j == i ? "*" : " ");
            printf("\n");
        }
    }
}

void pattern19(void)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf(i == j || i + j == N - 1 ? "*" : " ");
        printf("\n");
    }
}

void pattern20(void)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf(i == N / 2 || j == N / 2 ? "*" : " ");
        printf("\n");
    }
}

void pattern21(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", (i + j) % 2);
        printf("\n");
    }
}

void pattern22(void)
{
    int value = 1;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", value++);
        printf("\n");
    }
}

void pattern23(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", i);
        printf("\n");
    }
}

void pattern24(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
}

void pattern25(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = i; j < N; j++) printf(" ");
        for (int j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
}

void pattern26(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = i; j < N; j++) printf("  ");
        for (int j = 1; j <= i; j++) printf("%d ", j);
        for (int j = i - 1; j >= 1; j--) printf("%d ", j);
        printf("\n");
    }
}

void pattern27(void)
{
    for (int i = N; i >= 1; i--) {
        for (int j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
}

void pattern28(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 0; j < i; j++) printf("%c ", 'A' + j);
        printf("\n");
    }
}

void pattern29(void)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j <= i; j++) printf("%c ", 'A' + i);
        printf("\n");
    }
}

void pattern30(void)
{
    for (int i = N; i >= 1; i--) {
        for (int j = 0; j < i; j++) printf("%c ", 'A' + j);
        printf("\n");
    }
}

void pattern31(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++)
            printf(j == 1 || j == i || i == N ? "*" : " ");
        printf("\n");
    }
}

void pattern32(void)
{
    for (int i = N; i >= 1; i--) {
        for (int j = 1; j <= i; j++)
            printf(j == 1 || j == i || i == N ? "*" : " ");
        printf("\n");
    }
}

void pattern33(void)
{
    for (int i = N; i >= 1; i--) {
        for (int j = 0; j < N - i; j++) printf(" ");
        for (int j = 0; j < 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    for (int i = 2; i <= N; i++) {
        for (int j = 0; j < N - i; j++) printf(" ");
        for (int j = 0; j < 2 * i - 1; j++) printf("*");
        printf("\n");
    }
}

void pattern34(void)
{
    for (int part = 0; part < 2; part++) {
        int start = part == 0 ? N : 2;
        int end = part == 0 ? 0 : N + 1;
        int step = part == 0 ? -1 : 1;
        for (int i = start; i != end; i += step) {
            for (int j = 0; j < N - i; j++) printf(" ");
            for (int j = 1; j <= 2 * i - 1; j++)
                printf(j == 1 || j == 2 * i - 1 || i == N ? "*" : " ");
            printf("\n");
        }
    }
}

void pattern35(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N - i; j++) printf(" ");
        for (int j = 1; j <= N; j++) printf("* ");
        printf("\n");
    }
}

void pattern36(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N - i; j++) printf(" ");
        for (int j = 1; j <= N; j++)
            printf(i == 1 || i == N || j == 1 || j == N ? "* " : "  ");
        printf("\n");
    }
}

void pattern37(void)
{
    for (int i = 0; i < N; i++) {
        int value = 1;
        for (int j = 0; j < N - i; j++) printf("  ");
        for (int j = 0; j <= i; j++) {
            printf("%d ", value);
            value = value * (i - j) / (j + 1);
        }
        printf("\n");
    }
}

void pattern38(void)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) printf("%d ", (i + j) % 2);
        printf("\n");
    }
}

void pattern39(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", i * j);
        printf("\n");
    }
}

void pattern40(void)
{
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", (j % 2 == 0));
        printf("\n");
    }
}

int main(void)
{
    pattern1();
    printf("\n");
    pattern2();
    printf("\n");
    pattern3();
    printf("\n");
    pattern4();
    printf("\n");
    pattern5();
    printf("\n");
    pattern6();
    printf("\n");
    pattern7();
    printf("\n");
    pattern8();
    printf("\n");
    pattern9();
    printf("\n");
    pattern10();
    printf("\n");
    pattern11();
    printf("\n");
    pattern12();
    printf("\n");
    pattern13();
    printf("\n");
    pattern14();
    printf("\n");
    pattern15();
    printf("\n");
    pattern16();
    printf("\n");
    pattern17();
    printf("\n");
    pattern18();
    printf("\n");
    pattern19();
    printf("\n");
    pattern20();
    printf("\n");
    pattern21();
    printf("\n");
    pattern22();
    printf("\n");
    pattern23();
    printf("\n");
    pattern24();
    printf("\n");
    pattern25();
    printf("\n");
    pattern26();
    printf("\n");
    pattern27();
    printf("\n");
    pattern28();
    printf("\n");
    pattern29();
    printf("\n");
    pattern30();
    printf("\n");
    pattern31();
    printf("\n");
    pattern32();
    printf("\n");
    pattern33();
    printf("\n");
    pattern34();
    printf("\n");
    pattern35();
    printf("\n");
    pattern36();
    printf("\n");
    pattern37();
    printf("\n");
    pattern38();
    printf("\n");
    pattern39();
    printf("\n");
    pattern40();

    return 0;
}
