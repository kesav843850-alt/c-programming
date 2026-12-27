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
    int s=0;
    s=m+n;
    int a3[s];
    for(int i=0;i<n;i++){
        a3[i]=a[i];
}
for(int i=0;i<m;i++){
        a3[i+n]=a2[i];
}
for(int i=0;i<s;i++){
    printf("%d ",a3[i]);
}
}
