#include<stdio.h>
#include<stdbool.h>
#include<math.h>
bool prime(int i,int n){
    if(i==n){
        return 1;
    }
    if(n%i==0){
        return 0;
    }
    i++;
    prime(i,n);
}
void main()
{
 int i=2,n=7;
printf("%d",prime(i,n));
}