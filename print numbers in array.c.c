#include<stdio.h>
void main(){
    int a[]={10,20,30,40,50};
    int size=sizeof(a)/sizeof(a[0]);
    printf("%d\n",size);
    for(int i=0;i<size;i++)
    {
        printf("%d\n",a[i]);
    }
    printf("\n");
   for(int i=size-1;i>=0;i--)
    {
        printf("%d\n",a[i]);
    }
}
    
   