#include<stdio.h>
#include<string.h>
void main(){
    
    char name[100];
    fgets(name,100,stdin);
    printf("%s",name);
    int len=strlen(name);
    if(name[len-1]=='\n')
    {
        name[len-1]='\0';
        len--;
    }
    char name2[100];
    int j=0;
for(int i=len-1;i>=0;i--,j++){
    name2[j]=name[i];}
    
    name2[j]='\0';
    if(strcmp(name2,name)==0){
        printf("yes");
    }
    else{
        printf("no");
    }
}