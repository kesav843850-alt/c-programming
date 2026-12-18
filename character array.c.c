#include<stdio.h>
#include<string.h>
void main(){
    char a[]={'a','b','c','d','e'};
    int t='f';
    int len=sizeof(a)/sizeof(a[0]);
    for(int i=0;i<len;i++)
    {
        if(a[i]==t){
            printf("%c",a[i+1]);
            return;
        }
    }
    printf("%c",a[0]);
}