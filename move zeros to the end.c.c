#include<stdio.h>
void main(){
    int n,temp=0;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }for(int i=0;i<n-1;i++){
    
        if(a[i]==0){
            temp=a[i];
            a[i]=a[i+1];
            a[i+1]=temp;
        }
    }
    
    for(int i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
}
            