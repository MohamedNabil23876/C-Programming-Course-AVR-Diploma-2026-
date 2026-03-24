#include <stdio.h>
#include <stdlib.h> // For malloc and free

// Node definition
typedef struct Node {
    int data;
    struct Node *next;
} Node;

int main() {
    Node *head = NULL; // Head of the list

    // Build Node 1
    Node *node1 = (Node *)malloc(sizeof(Node));
    node1->data = 10;
    node1->next = NULL;
    head = node1; // head -> 10 -> NULL

    // Build Node 2
    Node *node2 = (Node *)malloc(sizeof(Node));
    node2->data = 20;
    node2->next = NULL;
    node1->next = node2; // 10 -> 20 -> NULL

    // Build Node 3
    Node *node3 = (Node *)malloc(sizeof(Node));
    node3->data = 30;
    node3->next = NULL;
    node2->next = node3; // 10 -> 20 -> 30 -> NULL

    // Build Node 4
    Node *node4 = (Node *)malloc(sizeof(Node));
    node4->data = 40;
    node4->next = NULL;
    node3->next = node4; // 10 -> 20 -> 30 -> 40 -> NULL

    printf("Linked List created with 4 nodes.\n");
    printf("Head points to: %d\n", head->data);
    printf("Node 1 (10) points to: %d\n", head->next->data);
    printf("Node 2 (20) points to: %d\n", head->next->next->data);
    printf("Node 3 (30) points to: %d\n", head->next->next->next->data);
    // Node 4's next is NULL, so we don't try to dereference it further
    printf("Node 4 (40) points to: NULL\n");


    // ALWAYS free allocated memory
    Node *current = head;
    Node *next_node;
    while (current != NULL) {
        next_node = current->next;
        free(current);
        current = next_node;
    }
    head = NULL;

    return 0;
}