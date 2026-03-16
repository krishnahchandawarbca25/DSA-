#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
void insert_in_between(struct node *prev_node,int data);
void insert_in_between(struct node *prev_node,int data){
    if(prev_node==NULL){
        printf("the given previous node cannot be NULL");
        return;
    }
    struct node *new_node=(struct node*)malloc(sizeof(struct node));        
    new_node->data=data;
    new_node->next=prev_node->next;
    prev_node->next=new_node;
    new_node->prev=prev_node;       
    if(new_node->next!=NULL){
        new_node->next->prev=new_node;
    }
}   
int main(){
    struct node *head=NULL;
    insert_at_end(&head,10);
    insert_at_end(&head,20);
    insert_at_end(&head,30);
    insert_in_between(head->next,15);
    return 0;
}