#include<stdio.h>
#include<stdbool.h>
#include<math.h>
int fact(int i,int n,int res){
    if(i==n+1)
    {
      return res;
    }
    else
    {
        res=res*i;
        i++;
        fact(i,n,res);
    }
}
void main()
{
 int i=1,n=5,res=1;
printf("%d",fact(i,n,res));
}