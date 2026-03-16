#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};                                                                       
void insert_at_beginning(struct node **head,int data)
{
    struct node *new_node=(struct node*)malloc(sizeof(struct node));
    new_node->data=data;
    new_node->next=*head;
    new_node->prev=NULL;
    if(*head!=NULL)
        (*head)->prev=new_node;
    *head=new_node;
}
int main()
{
    struct node *head=NULL;
    insert_at_beginning(&head,10);
    insert_at_beginning(&head,20);
    insert_at_beginning(&head,30);
    struct node *temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    return 0;
}