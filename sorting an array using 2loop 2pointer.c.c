#include<stdio.h>
void main(){
    int a[]={2,7,5,3,1};
    int size=sizeof(a)/sizeof(a[0]);
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(a[i]>a[j]){
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
for(int i=0;i<size;i++)
printf("%d",a[i]);
}