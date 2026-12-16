#include<stdio.h>
void main()
{
int n,i=1;
printf("Enter n");
scanf("%d",&n);
while(i<=10)
{
printf("%dx%d=%d\n",n,i,n*i);
i++;
}
}
