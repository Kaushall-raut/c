#include <stdio.h>
#include <stdlib.h>

// Structure of a node
struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *newNode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        // Create a new node
        newNode = (struct Node*) malloc(sizeof(struct Node));

        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &newNode->data);
        newNode->next = NULL;
        newNode->prev = NULL;

        // First node
        if(head == NULL) {
            head = newNode;
            temp = newNode;
        } else {
            temp->next = newNode;   // link previous node to new node
            newNode->prev = temp;   // link new node to previous node
            temp = newNode;         // move temp to last node
        }
    }

    // Display in reverse order
    printf("\nDoubly Linked List in Reverse Order:\n");

    // move temp to last node
    while(temp->next != NULL) {
        temp = temp->next;
    }

    // print backward
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->prev;
    }
    printf("NULL\n");

    return 0;
}
