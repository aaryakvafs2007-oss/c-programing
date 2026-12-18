#include<stdio.h>
#include<conio.h>
struct student
{
char name[50];
int age;
float marks;
};
void main()
{
int n;
scanf("%d",&n);
struct student s1[n];
for(int i=0;i<n;i++)
{
printf("Enter student %d details",i+1);
scanf("%s",&s1[i].name);
getchar();
scanf("%d",&s1[i].age);
scanf("%f",&s1[i].marks);

}
for(int i=0;i<n;i++)
{
printf("student %d details:%s %d %f\n",i+1,s1[i].name,s1[i].age,s1[i].marks);
}
}

