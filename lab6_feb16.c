// Online C compiler to run C program online
#include <stdio.h>
#include<stdlib.h>
struct Node 
{
    int data;
    struct Node *next;
};
struct Node *head = NULL;

void insert_at_begining(int data)
{
    struct Node *new_Node = NULL;
    new_Node = (struct Node*)malloc(sizeof(struct Node));
    new_Node->data=data;
    new_Node->next=head;
    head=new_Node;
}

void traverse ()
{
    struct Node *curr=head;
    while(curr!=NULL)
    {
        printf("%d\n",curr->data);
        curr=curr->next;
    }
}
void delete_given_data(int data)
{
    struct Node *curr=head;
    struct Node *prev=NULL;
    if(head==NULL)
    {
        printf("list does not exist");
    }
    if(curr->data==data)
    {
        head=curr->next;
        free(curr);
        curr=NULL;
        return;
    }
 
    if(curr->data!=data)
    {
        printf("data does not exist\n");
        return;
    }
 
    while(curr!=NULL && curr->data!=data)
    {
   
        prev=curr;
        curr=curr->next;
    }
    prev->next=curr->next;
    curr=NULL;
    
}

 
    
    int main()
{
    insert_at_begining(1);
    insert_at_begining(7);
    insert_at_begining(5);
    insert_at_begining(3);
    delete_given_data(8);
    traverse();
    return 0;
}
    

