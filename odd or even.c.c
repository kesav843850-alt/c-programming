#include<stdio.h>
#include<stdbool.h>
#include<math.h>
bool isprime(int n){
    if(n%2==0)
    {
    return 1;
    }
    else
    {
    return 0;
     }
            
        }
void main(){
    int n=14;
    printf("%d",isprime(n));
}