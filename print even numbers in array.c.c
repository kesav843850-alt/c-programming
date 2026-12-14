#include<stdio.h>
void main(){
    int a[]={10,20,30,40,50};
    int size=sizeof(a)/sizeof(a[0]);
    printf("%d\n",size);
    for(int i=0;i<size;i++)
    {
        if(a[i]%2==0){
            printf("%d",arr[i]);
        }
    }
}
    
   