#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void pass_reset(){
    printf("Enter your phone number");
    int ph_no;
    scanf("%d",&ph_no);
    printf("\nOTP is send to your phone number");
    srand (time(0));
    int otp=10000+rand()%9000;
    int user_otp;
    printf("\n  otp is %d", otp);
    printf("\n neter OTP \n");
    scanf("%d",&user_otp);
if(otp==user_otp){
    printf("\npassword is correct");
    printf("\nEnter new pass:");
    int new_pass;
    scanf("%d",&new_pass);
    printf("new password created succesfully");
    return;
    }
    else
    {
        printf ("\n wrong pass\n");
  
            printf("try again");
            pass_reset();
    }
}
void main()
{
    pass_reset();
}
