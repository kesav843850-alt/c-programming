#include<stdio.h>
void fib(int n,int n1,int n2,int n3,int i){
    if(i==n-2){
        return;
    }
    if(i==0){
        printf("%d %d ",n1,n2);
    }
    n3=n1+n2;
    printf("%d ",n3);
    n1=n2,n2=n3;
    fib(n,n1,n2,n3,i+1);
}
int main(){
    int n,n1=0,n2=1,n3,i=0;
    scanf("%d",&n);
    fib(n,n1,n2,n3,i);
}