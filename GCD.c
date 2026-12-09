#include<stdio.h>
void main()
{
int n1,n2,sum,res=0;
scanf("%d %d",&n1,&n2);
for(int i=1;i<=n1;i++)
{
if(n1%i==0 && n2%i==0) 
{
res=i;
}
}
printf("The GCD is %d",res);
}
