#include<stdio.h>
#include<stdlib.h>
int size=0;
struct node *head=NULL;
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
struct node* createnode(int data)
{
    struct node *temp=malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    temp->prev=NULL;
    return temp;
}
void insertfirst(int data)
{
    struct node *newnode=createnode(data);
    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
    }
    size++;
}
void append(int data){
    struct node *newnode=createnode(data);
    struct node *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->prev=temp;
    newnode->next=NULL;
    size++;
    }
void insertspecific(int index,int data){
    struct node *newnode=createnode(data);
    if(index==0){
        insertfirst(data);
    }
    else if(index==size){
        append(data);
    }
    else if(index>=1&&index<=size-1){
        struct node *temp=head;
        for(int i=0;i<index-1;i++){
            temp=temp->next;
        }
        newnode->next=temp->next;
        newnode->next->prev=newnode;
        temp->next=newnode;
        newnode->prev=temp;
    }
    else
    {
        printf("the boundary not found");
    }
}
void deletefirst(){
    struct node *temp=head;
    head=head->next;
    head->prev=NULL;
}
void print(){
    struct node *temp=head;
    struct node *temp2=head;
    while(temp!=NULL)
    {
     printf("%d ",temp->data);
     temp2=temp;
     temp=temp->next;
    }
    printf("\n");
     while(temp2!=NULL){
         printf("%d ",temp2->data);
         temp2=temp2->prev;
     }
     printf("\n");
    }
   
    
void main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
    int num;
    scanf("%d",&num);
    insertfirst(num);
    }
    print();
    deletefirst();
    print();
}