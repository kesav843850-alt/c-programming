#include<stdio.h>
void main()
{
    int a[]={1,2,3,1,2};
    int size=sizeof(a)/sizeof(a[0]);
    for(int i=0;i<size;i++){
        int flag=0;
        for(int j=i+1;j<size;j++){
            if(a[i]==a[j]){
                flag=1;
                break;
            }
        }
    if(flag==1){
        printf("%d ",a[i]);
    }
    }
}
    