#include<stdio.h>
#include<stdbool.h>
#include<math.h>
void factors(int n){
    for(int i=1;i<=n;i++)
    {
    if(n%i==0)
    {
        printf("%d \n",i);
    }
}
}
void main(){
    int n=14;
factors(n);
}