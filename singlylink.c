#include<stdio.h>
#include<stdlib.h>

typedef struct node {
    int num;
    struct node *next;
} node;

node *head = NULL;

void insert_at_beginning(int data) {
    node *new_node = (node*)malloc(sizeof(node));
    new_node->num = data;
    new_node->next = head;
    head = new_node;
}

int main() {
    insert_at_beginning(1);
    insert_at_beginning(2);
    insert_at_beginning(3);
    
    node *temp = head;
    while(temp != NULL) {
        printf("%d ", temp->num);
        temp = temp->next;
    }
    
    return 0;
}