#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node *next;
} Node;
void append(Node** head_ref, int new_data) {
    Node* new_node = (Node*)malloc(sizeof(Node));
    Node *last = *head_ref;  
    new_node->data = new_data;
    new_node->next = NULL;
    if (*head_ref == NULL) {
        *head_ref = new_node;
        return;
    }
    while (last->next != NULL) {
        last = last->next;
    }
    last->next = new_node;
}

int main() {
    Node *head = (Node *)malloc(sizeof(Node));
    head->data = 10;

    Node *second = (Node *)malloc(sizeof(Node));
    second->data = 20;
    Node *third = (Node *)malloc(sizeof(Node));
    third->data = 30;
    Node *fourth = (Node *)malloc(sizeof(Node));
    fourth->data = 40;

    head->next = second; 
    second->next = third; 
    third->next = fourth; 
    fourth->next = NULL;  
    append(&head, 50);

    printf("Linked List: ");
    Node* temp = head;
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
    return 0;
}
