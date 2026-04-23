#include <stdio.h>
#include <string.h>

struct Movie {
    char title[50];
    char genre[30];
    char director[50];
    int year;
    float rating;
};

int main() {
    struct Movie m[100];
    int n = 0, choice;
    char searchGenre[30];

    do {
        printf("\n1. Add Movie\n2. Search by Genre\n3. Display All\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter Title: ");
            scanf("%s", m[n].title);

            printf("Enter Genre: ");
            scanf("%s", m[n].genre);

            printf("Enter Director: ");
            scanf("%s", m[n].director);

            printf("Enter Year: ");
            scanf("%d", &m[n].year);

            printf("Enter Rating: ");
            scanf("%f", &m[n].rating);

            n++;
        }

        else if (choice == 2) {
            printf("Enter Genre to search: ");
            scanf("%s", searchGenre);

            for (int i = 0; i < n; i++) {
                if (strcmp(m[i].genre, searchGenre) == 0) {
                    printf("\n%s | %s | %s | %d | %.1f\n",
                           m[i].title, m[i].genre,
                           m[i].director, m[i].year,
                           m[i].rating);
                }
            }
        }

        else if (choice == 3) {
            for (int i = 0; i < n; i++) {
                printf("\n%s | %s | %s | %d | %.1f\n",
                       m[i].title, m[i].genre,
                       m[i].director, m[i].year,
                       m[i].rating);
            }
        }

    } while (choice != 4);

    return 0;
}