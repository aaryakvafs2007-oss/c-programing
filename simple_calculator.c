#include<stdio.h>
#include<math.h>
void main(){
int n1,n2,choice,res,temp,pass,p;
p=123;
printf("Enter password:");
scanf("%d",&pass);
if(pass==p)
{
printf("valid password\n");
printf("Enter the numbers n1 ");
scanf("%d",&n1);
printf("Enter the numbers n2 ");
scanf("%d",&n2);
printf("Enter 1 for add\nEnter 2 for sub\nEnter 3 for mul\nEnter 4 for square\nEnter 5 for swap\n");
scanf("%d",&choice);
if(choice==1)
{
    res=n1+n2;
    printf("The result is:%d",res);
}
else if(choice==2)
{
    res=n1-n2;
    printf("The result is:%d",res);   
}
else if(choice==3)
{
    res=n1*n2;
    printf("The result is:%d",res);
}
else if(choice==4)
{
    res=pow(n1,n2);
    printf("The result is:%d",res);  
} 
else if(choice==5)
{
    temp=n1;
    n1=n2;
    n2=temp;
    printf("The number n1 is: %d\n",n1);
    printf("The number n2 is: %d",n2);
}    

else{
    printf("Invalid choice");
}
}
else
{
printf("Invalid password access denied\n");
}

}