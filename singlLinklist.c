#include <stdio.h>
#include <stdlib.h> // for malloc

// Structure to represent a node
struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL;
    struct Node *newNode, *temp;
    int n, i, count = 0;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    // create n nodes
    for(i = 0; i < n; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node)); // memory allocation
        printf("Enter data for node %d: ", i+1);
        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if(head == NULL) {
            head = newNode;  // first node
            temp = newNode;
        } else {
            temp->next = newNode; // link new node
            temp = newNode;       // move temp to last node
        }
    }

    // display the list and count nodes
    temp = head;
    printf("\nLinked list elements:\n");
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
        count++;
    }
    printf("NULL\n");

    printf("\nTotal number of nodes = %d\n", count);

    return 0;
}
