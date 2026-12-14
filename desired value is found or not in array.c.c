#include<stdio.h>
void main(){
    int a[]={1,2,3,6,8,9};
    int flag=0;
    int n;
    scanf("%d",&n);

    int size=sizeof(a)/sizeof(a[0]);
    for(int i=0;i<size;i++)
    {
       if(a[i]==n)
       {
           flag=1;
           break;
       }}
     if(flag==1)
      {
          printf("found");
      }
   else
   {
       printf("not found");
   }
}
