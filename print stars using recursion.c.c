#include<stdio.h>
void inner_j(int n,int j){
    if(j==n+1){
        return;
    }
    printf("* ");
    inner_j(n,j+1);
}
void outer_i(int n,int i,int j){
    if(i==n+1){
        return;
    }
    inner_j(n,j);
    j=1;
    printf("\n");
    outer_i(n,i+1,j);
}
void main(){
    int n=5,i=1,j=1;
    outer_i(n,i,j);
}