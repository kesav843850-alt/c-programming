#include<stdio.h>
void main(){
    int default_pass=143,user_pass=0,count=3;
    while(1){
        printf("enter your password:\n");
        scanf("%d",&user_pass);
        if(default_pass==user_pass){
        printf("weapon is ready to play");
        return;
    }
    else{
        count--;
        if(count==0){
        printf("mobile is blocked\n");
        }
        else{
        printf("you have %d chance more",count);
    }
    }
    }
}
    