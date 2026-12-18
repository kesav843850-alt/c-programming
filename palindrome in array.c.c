#include<stdio.h>
#include<string.h>
void main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int temp=a[n];
    int a2[n];
    int flag=1;
    for(int i=n-1,j=0;i>=0;i--,j++){
        a2[j]=a[i];
    }
    for(int i=0,j=0;i<n;i++,j++){
        if(a[i]!=a[j]){
            flag=0;
            break;
            
        }
            
        
    }
    if(flag==1){
        printf("yes");
    }
    else
    {
        printf("no");
    }
}
    
    