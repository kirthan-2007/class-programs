#include<stdio.h>
void main()
{
int a[5];
int i;
printf("\nEnter array elements:\n");
for(i=0;i<5;i++)
{
scanf("%d",&a[i]);
}
printf("\nThe array elements are:");
for(i=0;i<5;i++)
{
printf("%d",a[i]);
}
}
