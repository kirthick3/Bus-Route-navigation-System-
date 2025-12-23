#include <stdio.h>
#include <string.h>

#define MAX_STOPS 20
#define NAME_LEN 50

struct Stop {
    char name[NAME_LEN];
};

int main() {
    struct Stop stops[MAX_STOPS];
    int distances[MAX_STOPS];
    int stopCount = 0;
    int choice, i;
    int totalDistance = 0;

    while (1) {
        printf("\n--- Bus Route Navigation System ---\n");
        printf("1. Add Bus Stops\n");
        printf("2. Enter Distances\n");
        printf("3. Display Route\n");
        printf("4. Calculate Total Distance\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            printf("Enter number of stops: ");
            scanf("%d", &stopCount);

            for (i = 0; i < stopCount; i++) {
                printf("Enter name of stop %d: ", i + 1);
                scanf(" %[^\n]", stops[i].name);
            }
            break;

        case 2:
            if (stopCount < 2) {
                printf("Add at least 2 stops first.\n");
                break;
            }
            totalDistance = 0;
            for (i = 0; i < stopCount - 1; i++) {
                printf("Distance between %s and %s (km): ",
                       stops[i].name, stops[i + 1].name);
                scanf("%d", &distances[i]);
                totalDistance += distances[i];
            }
            break;

        case 3:
            if (stopCount == 0) {
                printf("No route available.\n");
                break;
            }
            printf("Bus Route: ");
            for (i = 0; i < stopCount; i++) {
                printf("%s", stops[i].name);
                if (i != stopCount - 1)
                    printf(" -> ");
            }
            printf("\n");
            break;

        case 4:
            printf("Total Distance: %d km\n", totalDistance);
            break;

        case 5:
            printf("Exiting program.\n");
            return 0;

        default:
            printf("Invalid choice. Try again.\n");
        }
    }
}
