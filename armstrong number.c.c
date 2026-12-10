#include<stdio.h>
#include<math.h>
void main()
{
    int n,c=0,rem=0,res=0,pos,temp=n;
    scanf("%d",&n);
    while(n!=0)
    {
        c++;
        n=n/10;
    }
    n=temp;
    while(n!=0)
    {
        rem=n%10;
        pos=pow(rem,c);
        res=res+pos;
        n=n/10;
    }
    if(res==temp){
    printf("yes");}
    else
    {
        printf("no");
    }
    }