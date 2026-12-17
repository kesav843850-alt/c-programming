#include<stdio.h>
void main(){
    int n,temp=0;
    scanf("%d",&n);
    int a[n];
    int a2[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0,j=0;i<n;i++,j++){
        a2[j]=a[i];
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]>a[j]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    int c=0;
    for(int i=0;i<n;i++){
        if(a[i]!=a2[i]){
            c++;
            
        }
            
    }
    printf("%d",c);
}
              