#include<stdio.h>
int main(){
    float a,b,res,avg;
    int choice;
    printf("Enter the number:");
    
    scanf("%f",&a);
    printf("enter the number2:");
    scanf("%f",&b);
    printf("Enter your choice:");
    scanf("%d",&choice);
    if(choice==1)
{
    res=a+b;
    printf("The result is:%f",res);
    
}
else if(choice==2)
{
    res=a-b;
    printf("The result is:%f",res);
}
else if(choice==3)
{
    res=a*b;
    printf("The rsult is:%f",res);
}
else if(choice==4)
{
    avg=(a+b)/2;
    printf("The avg is:%f",avg);
}
else if(choice==5)
{
    d=sqrt
    printf("The distance between two points:");
}

else
{
    printf("Invalid choice");
}
}
