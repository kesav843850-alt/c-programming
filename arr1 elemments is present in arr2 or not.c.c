#include<stdio.h>
#include<string.h>
void main(){
    char name1[]="kesav";
    char name2[]="kesavan";
    int s1=strlen(name1);
    int s2=strlen(name2);
    int f=0;
    for(int i=0;i<s1;i++){
        for(int j=0;j<s2;j++){
            if(name1[i]==name2[j]){
                f++;
                break;
            }
        }
    }
    if(f==s1){
        printf("Yes");
    }
    else{
        printf("No");
    }
    
    
}