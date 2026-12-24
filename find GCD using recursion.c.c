#include<stdio.h>
int print_gcd(int n1,int n2,int i,int res){
    if(i==n2+1){
        return res;
    }
    if(n1%i==0&&n2%i==0){
        res=i;
    }
    i++;
    print_gcd(n1,n2,i,res);
}
int main(){
    int n1=12,n2=18,i=1,res=0;
    printf("%d",print_gcd(n1,n2,i,res));
    
}