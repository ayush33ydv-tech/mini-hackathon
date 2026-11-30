#include <stdio.h>

#define TOTAL 10

/* Returns the position of a book, or -1 if the ID is not found */
int findBook(int id[], int searchId)
{
    int i;

    for (i = 0; i < TOTAL; i++) {
        if (id[i] == searchId)
            return i;
    }
    return -1;
}

int main(void)
{
    int id[TOTAL] = {101, 102, 103, 104, 105, 106, 107, 108, 109, 110};
    char title[TOTAL][30] = {
        "C Programming", "Data Structures", "Operating Systems",
        "Computer Networks", "Database Systems", "Mathematics",
        "Physics", "Chemistry", "English Grammar", "Digital Electronics"
    };
    int available[TOTAL] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};  /* 1 = available, 0 = issued */
    int choice, searchId, i, pos;

    do {
        printf("\n===== LIBRARY MENU =====\n");
        printf("1. Display All Books\n");
        printf("2. Search Book\n");
        printf("3. Issue Book\n");
        printf("4. Return Book\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Please enter numbers only. Exiting.\n");
            break;
        }

        if (choice == 1) {
            for (i = 0; i < TOTAL; i++) {
                printf("%d - %s - %s\n", id[i], title[i],
                       available[i] ? "Available" : "Issued");
            }
        }
        else if (choice >= 2 && choice <= 4) {
            printf("Enter book ID: ");
            if (scanf("%d", &searchId) != 1) {
                printf("Please enter numbers only. Exiting.\n");
                break;
            }

            pos = findBook(id, searchId);

            if (pos == -1) {
                printf("Book not found.\n");
                continue;
            }

            if (choice == 3) {
                if (available[pos] == 0)
                    printf("Book is already issued.\n");
                else {
                    available[pos] = 0;
                    printf("Book issued successfully.\n");
                }
            }
            else if (choice == 4) {
                if (available[pos] == 1)
                    printf("Book was not issued.\n");
                else {
                    available[pos] = 1;
                    printf("Book returned successfully.\n");
                }
            }

            printf("%d - %s - %s\n", id[pos], title[pos],
                   available[pos] ? "Available" : "Issued");
        }
        else if (choice == 5)
            printf("Thank you.\n");
        else
            printf("Invalid choice. Enter 1 to 5.\n");

    } while (choice != 5);

    return 0;
}