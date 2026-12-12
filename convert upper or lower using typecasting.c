#include<stdio.h>
void main(){
    char ch='k';
    int n1=(int)ch;
    printf("%d\n",n1);
 if(n1>=65&&n1<=90)
 {
     int n2=n1+32;
     char ch=(char)n2;
     printf("%c",ch);
 }
 else if(n1>=97&&n1<=122)
 {
     int n2=n1-32;
     char ch=(char)n2;
     printf("%c",ch);
 }
else
{
    printf("invalid choice");
}
}