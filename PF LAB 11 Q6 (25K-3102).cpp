#include <stdio.h>

int search(int arr[], int n, int key) {
    if (n == 0) return 0;
    if (arr[n-1] == key) return 1;
    return search(arr, n-1, key);
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int key;

    printf("Enter value to search: ");
    scanf("%d", &key);

    if (search(arr, 5, key))
        printf("Found\n");
    else
        printf("Not Found\n");

    return 0;
}