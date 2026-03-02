#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node*next;
    struct node*prev;
};
int main(){
    struct node*head=NULL;
    struct node*second=NULL;
    struct node*third=NULL;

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
} 

void traverse(struct node*head)
{
    struct node*current;
    current=head;
    while(current!=NULL)
    {
        printf("%d",current->data);
        current=current->next;
    }
    {
      while(current!=NULL)
      {
          printf("%d",current->data);
          current=current->prev;
      }
    }
}