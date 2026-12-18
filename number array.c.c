#include<stdio.h>
#include<string.h>
void main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int t;
    scanf("%d",&t);
    for(int i=0;i<n;i++)
    {
        if(a[i]==t){
            printf("%d",a[i+1]);
            return;
        }
    }
    printf("%d",a[0]);
}