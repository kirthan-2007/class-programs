#include<stdio.h>
void main()
{
int num1,num2,num3,small;
printf("\nEnter Three Numbers:");
scanf("%d%d%d",&num1,&num2,&num3);
if(num1<num2)
{
if(num1<num3)
{small=num3;
}
}

else
{
if(num2<num3)
{small=num2;}
else
{small=num3;}
}
printf("\nsmallest number =%d",small);
}
