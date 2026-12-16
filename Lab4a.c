#include<stdio.h>
void main()
{
int n,temp,rem,rev;
printf("Enter value for n");
scanf("%d",&n);
temp=n;
while(n!=0)
{
rem=n%10;
rev=rev*10+rem;
n=n/10;
}
if(temp==rev)
{
printf("Number is palindrome");
}
else
{
printf("Number is not palindrome");
}
}
