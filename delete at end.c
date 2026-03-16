#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
void delete_at_end(struct node **head){
    if(*head==NULL){
        printf("List is empty\n");
        return;
    }
    struct node *temp=*head;
    while(temp->next!=NULL){
        temp=temp->next; 
    }
    if(temp->prev!=NULL){
        temp->prev->next=NULL;
    } else {
        *head=NULL;
    }
    free(temp);
}
void display(struct node *head){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
int main(){
    struct node *head=NULL;
    struct node *second=NULL;
    struct node *third=NULL;
    head=(struct node*)malloc(sizeof(struct node));     
    second=(struct node*)malloc(sizeof(struct node));   
    third=(struct node*)malloc(sizeof(struct node));
    head->data=1;
    head->next=second;
    head->prev=NULL;        
    second->data=2;
    second->next=third;
    second->prev=head;
    third->data=3;
    third->next=NULL;
    third->prev=second;
    printf("Original list: ");
    display(head);
    delete_at_end(&head);
    printf("List after deletion at end: ");
    display(head);
    return 0;
}   
