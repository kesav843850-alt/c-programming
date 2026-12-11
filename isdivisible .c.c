#include<stdio.h>
#include<stdbool.h>
#include<math.h>
bool isdivisible(int x){
    if(x%7==0)
    {
          return 1;}
        else
        {
            return 0;
        }
    }
void main(){
    int n=49;
    printf("%d",isdivisible(n));
}