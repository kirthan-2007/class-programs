#include<stdio.h>
void main()
{
float d1,d2,d3,longest;
printf("enter value for d1,d2,d3:");
scanf("%f%f%f",&d1,&d2,&d3);
longest=d1;
if(d2>longest)
{
longest=d2;
}
if(d3>longest)
{
longest=d3;
}
printf("Longest Jump is =%f",longest);
}
