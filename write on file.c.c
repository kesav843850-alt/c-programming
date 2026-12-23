#include<stdio.h>
#include<stdlib.h>
void main(){
    FILE *ptr;
    ptr=fopen("creater.c","w");
    if(ptr==NULL){
        printf("file not created");
        return;
    }
 
int num=10; 
fprintf(ptr,"%d\n",num);
fputs("kesav",ptr);
}