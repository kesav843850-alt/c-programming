#include<stdio.h>
void main(){
    int n;
    scanf("%d",&n);
    int m;
    scanf("%d",&m);
    int a[n];
    int a2[m];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
     for(int i=0;i<m;i++){
        scanf("%d",&a2[i]);
    }
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i]==a2[j]){
                printf("%d",a[i]);
                break;
            }
        }
         
    }
}
        