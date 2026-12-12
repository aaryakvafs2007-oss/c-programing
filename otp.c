#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void pass_reset()
{
int user_otp,pass,ph_no,choice;
char email[50];
printf("1.Enter phone no\n2.Email\n");
scanf("%d",&choice);
if(choice==1)
{

printf("Enter ph_no:");
scanf("%d",&ph_no);
}
else
{
printf("Enter email:");
scanf("%s",&email);
}
int otp=10000+rand()%9000;
printf("%d this is the otp\n",otp);
printf("Enter the otp:");
scanf("%d",&user_otp);
if(user_otp==otp)
{
printf("Enter the new password");
scanf("%d",&pass);
printf("Password is reset successfully");
return;
}
else
{
printf("The otp is invalid ");
pass_reset();
}
}
void main()
{
pass_reset();
}