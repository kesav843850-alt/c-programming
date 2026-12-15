#include<stdio.h>
int main(){
    int a[]={10,20,30,40,50};
    int size=sizeof(a)/sizeof(a[0]);
    printf("%d\n",size);
    int key=0,low=0,high=size-1,mid=0;
    printf("Enter the key:");
    scanf("%d",&key);
    while(low<=high)
    {
        mid=(low+high)/2;
    if(key==a[mid])
    {
        printf("the element is found at %d",mid);
        return 0;
    }
    else if(key>a[mid])
    {
        low=mid+1;
    }
    else
    {
        high=mid-1;
    }
    }
    printf("element not found");
}