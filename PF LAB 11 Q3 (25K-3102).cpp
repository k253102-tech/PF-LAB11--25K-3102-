#include <stdio.h>

// Recursive function
int bonusFactor(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * bonusFactor(n - 1);
}

int main() {
    int years;

    printf("Enter years of service: ");
    scanf("%d", &years);

    printf("Bonus Factor = %d\n", bonusFactor(years));

    return 0;
}