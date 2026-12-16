#include<stdio.h>
void main()
{
int n,i=1,fact=1;
printf("Enter n");
scanf("%d",&n);
while(i<=n)
{
fact*=i;
i++;
}
printf("Fctorial = %d",fact);
}
