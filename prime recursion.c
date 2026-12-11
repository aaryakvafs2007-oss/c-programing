# include<stdio.h>
# include<stdbool.h>
bool prime(int n,int i)
{
if(n==i)
{
return 1;
}
if(n%2==0)
{
return 0;
}
i++;
prime(n,i);
}
void main()
{
int n=7,i=2;
printf("%d",prime(n,i));
return;
}