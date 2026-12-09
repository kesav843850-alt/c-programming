#include<stdio.h>
int main(){
    int a=100,b=2000,c=300;
    if(a>b){
        if(a>c){
            printf("A");
        }
            else
            {
                printf("B");
            }
            }
    else if(b>c)
        {
            printf("B");
        }
    else
    {
        printf("C");
    }
}