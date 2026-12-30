#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
    struct node *prev;
};
void main(){
    struct node *head=malloc(sizeof(struct node));
    struct node *snode=malloc(sizeof(struct node));
    struct node *tnode=malloc(sizeof(struct node));
    head->data=10;
    head->next=snode;
    head->prev=NULL;
    snode->data=20;
    snode->next=tnode;
    snode->prev=head;
    tnode->data=30;
    tnode->next=NULL;
    tnode->prev=snode;
    struct node *temp=head;
    struct node *temp2=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp2=temp;
        temp=temp->next;
    }
    printf("\n");
    while(temp2!=NULL){
        printf("%d ",temp2->data);
        temp2=temp2->prev;
    }
}