 #include<stdio.h>
 #include<stdbool.h>
 bool isprime(int n)
 {
 int i;
 int flag=1;
 for(i=2;i<n;i++)
 {
 if(n%i==0)
 {
 flag=0;
 return flag;
 }
 return flag;
 }
 }
 
 void main(int n)
 {
 printf("Enter the number:");
 scanf("%d",&n);
 printf("%d",isprime(n));
 }