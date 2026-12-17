#include<stdio.h>
void main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int a2[n];
    int index=0;
    for(int i=0,j=0;i<n;i++){
        if(a[i]%2==0){
            a2[j]=a[i];
            index++;
            j++;
        }
    }
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            a[i]=a2[index-1];
            index--;
        }
    }
    for(int i=0;i<n;i++){
        printf("%d",a[i]);
    }
        
    }