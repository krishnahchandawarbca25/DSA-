#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
void insert_at_end(struct node **head,int data);
void insert_at_end(struct node **head,int data){
    struct node *new_node=(struct node*)malloc(sizeof(struct node));
    new_node->data=data;
    new_node->next=NULL;
    if(*head==NULL){
        new_node->prev=NULL;
        *head=new_node;
        return;
    }
    struct node *temp=*head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=new_node;
    new_node->prev=temp;

}
int main(){
    struct node *head=NULL;
    insert_at_end(&head,10);
    insert_at_end(&head,20);
    insert_at_end(&head,30);
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    return 0;
}