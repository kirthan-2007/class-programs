#include<stdio.h>
void main()
{
int sec,min,hours;
printf("Enter time in seconds);
scanf("%d",&sec);
min=sec/60;
hours=sec/3600;
printf("Minutes=%d,Hours=%d",min,hours);
}
