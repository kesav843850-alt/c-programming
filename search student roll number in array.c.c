#include<stdio.h>
void main()
{
    printf("Enter the student count:");
    int n;
    scanf("%d",&n);
    int a[n];
    printf("Enter the student numbers:");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int target;
    int flag=0;
    scanf("%d",&target);
    for(int i=0;i<n;i++){
            if(target==a[i]){
                flag=1;
                break;
            }
        }
    if(flag==1){
        printf("\nYou Have Already Registered");
    }
    else{
        printf("\nnot registered press 1 for registered press 2 for return");
    }
    int choice;
    scanf("%d",&choice);
    if(choice==1){
        printf("go to registered page\n");
    }
    else if(choice==2){
        printf("exit");
    }
    }