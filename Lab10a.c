#include<stdio.h>
#include<string.h>
struct participants
{
char name[20];
int id;
float marks;
};
void main()
{
struct participants p[20];
int n,i;
float sum=0,avg;
printf("Enter number of participants");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("Enter details of participants=%d\n",i+1);
printf("Enter name");
scanf("%s",p[i].name);
printf("Enter enrollment id");
scanf("%d",&p[i].id);
printf("Enter Score");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
avg=sum/n;
printf("Average is:%0.2f",avg);
printf("Participants eligible for distinction");
printf("\nname\tid\t\tmarks\n");

for(i=0;i<n;i++)
{
if(p[i].marks>=avg)
{
printf("%s\t%d\t%0.2f\n",p[i].name,p[i].id,p[i].marks);
}
}
}
