#include<stdio.h>
#include<stdlib.h>
void main()
{
int len,i,j,count;
int arr1[]={1,0,2,0,3,0,4,5,0,6};
len=sizeof(arr1)/sizeof(arr1[0]);
int arr2[len]={};

int index=0;
for(i=0,j=0;i<len;i++)
{
if(arr1[i]!=0)
{
arr2[j]=arr1[i];
j++;
index++;
}
else
{
count++;
}
}
for(i=index;i<len;i++)
{
if(count)
{
arr2[i]=0;
count--;
}
}

for(i=0;i<len;i++)
{
printf("%d",arr2[i]);
}
}
