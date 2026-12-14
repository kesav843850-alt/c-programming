#include<stdio.h>
void main(){
    int a[]={1,2,3,4,7,3};
    int size=sizeof(a)/sizeof(a[0]);
    int odd=0,even=0;
    for(int i=0;i<size;i++){
        if(a[i]%2==0){
            even++;
        }
        else
        {
            odd++;
        }
    }
if(odd==even)
{
    printf("balanced");
}
else
{
    printf("not balanced");
}
}