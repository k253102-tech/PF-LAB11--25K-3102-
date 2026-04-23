#include <stdio.h>

int population(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return population(n-1) + population(n-2);
}

int main() {
    int n;
    printf("Enter years: ");
    scanf("%d", &n);

    printf("Population after %d years = %d\n", n, population(n));
    return 0;
}