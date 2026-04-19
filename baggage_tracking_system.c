#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    int id;
    char name[50];
    char status[20];
    struct Node *next;
};

// Insert
void insert(struct Node **head) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    printf("Enter ID: ");
    scanf("%d", &newNode->id);

    printf("Enter Name: ");
    scanf(" %[^\n]", newNode->name);

    strcpy(newNode->status, "CHECKED-IN");

    newNode->next = *head;
    *head = newNode;

    printf("Inserted!\n");
}

// Update status
void update(struct Node *head) {
    int id;
    char status[20];

    printf("Enter ID: ");
    scanf("%d", &id);

    printf("Enter new status: ");
    scanf(" %[^\n]", status);

    while (head) {
        if (head->id == id) {
            strcpy(head->status, status);
            printf("Updated!\n");
            return;
        }
        head = head->next;
    }
    printf("Not found!\n");
}

// Display
void display(struct Node *head) {
    while (head) {
        printf("ID: %d | Name: %s | Status: %s\n",
               head->id, head->name, head->status);
        head = head->next;
    }
}

// Main
int main() {
    struct Node *head = NULL;
    int ch;

    do {
        printf("\n1.Insert 2.Update 3.Display 4.Exit\n");
        scanf("%d", &ch);

        if (ch == 1) insert(&head);
        else if (ch == 2) update(head);
        else if (ch == 3) display(head);

    } while (ch != 4);

    return 0;
}
