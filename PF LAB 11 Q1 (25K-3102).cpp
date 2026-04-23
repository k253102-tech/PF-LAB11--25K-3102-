#include <stdio.h>
#include <string.h>

struct Flight {
    int flightNumber;
    char departure[50];
    char destination[50];
    char date[20];
    int seats;
};

// Function to display flight details
void display(struct Flight f) {
    printf("\nFlight Number: %d", f.flightNumber);
    printf("\nFrom: %s", f.departure);
    printf("\nTo: %s", f.destination);
    printf("\nDate: %s", f.date);
    printf("\nAvailable Seats: %d\n", f.seats);
}

// Function to book a seat
void bookSeat(struct Flight *f) {
    if (f->seats > 0) {
        f->seats--;
        printf("\nSeat booked successfully!\n");
    } else {
        printf("\nNo seats available!\n");
    }
}

int main() {
    struct Flight f;

    printf("Enter Flight Number: ");
    scanf("%d", &f.flightNumber);

    printf("Enter Departure City: ");
    scanf("%s", f.departure);

    printf("Enter Destination City: ");
    scanf("%s", f.destination);

    printf("Enter Date: ");
    scanf("%s", f.date);

    printf("Enter Available Seats: ");
    scanf("%d", &f.seats);

    display(f);
    bookSeat(&f);
    display(f);

    return 0;
}