#include<stdio.h>
int main(){
    int a[3][3]={{1,2,3},
                {4,5,6},
                {7,8,9,}};
    int find;
    int flag=1;
    scanf("%d",&find);
    
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
        {
            if(a[i][j]==find){
                flag=0;
                break;
            }
        }
    }
    if(flag==0){
        printf("%d is founnd",find);
    }
    else
    {
        printf("%d is not found",find);
    }
    
}