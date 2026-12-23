#include<stdio.h>
#include<stdlib.h>
void main(){
    FILE *ptr;
    ptr=fopen("creater.c","w");
    if(ptr==NULL){
        printf("file not created");
        return;
    }
 printf("file created");
}