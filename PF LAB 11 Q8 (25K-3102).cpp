#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    float salary;
};

int main() {
    struct Employee e[3];
    int max = 0;

    for (int i = 0; i < 3; i++) {
        printf("Enter name, id, salary:\n");
        scanf("%s %d %f", e[i].name, &e[i].id, &e[i].salary);
    }

    for (int i = 1; i < 3; i++) {
        if (e[i].salary > e[max].salary)
            max = i;
    }

    printf("\nHighest Paid Employee:\n");
    printf("%s %d %.2f\n", e[max].name, e[max].id, e[max].salary);

    return 0;
}