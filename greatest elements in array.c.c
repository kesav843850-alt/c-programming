#include<stdio.h>
void main(){
    int a[]={10,20,30,400,50};
    int size=sizeof(a)/sizeof(a[0]);
    printf("%d\n",size);
    int max=0;
    for(int i=0;i<size;i++)
    {
      if(a[i]>max){
          max=a[i];
      }}
            printf("%d",max);
    }
    
   