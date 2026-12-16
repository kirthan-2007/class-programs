#include<stdio.h>
void main()
{
float avg;
printf("Enter Average Marks\n");
scanf("%f",&avg);
if(avg>=80)
printf("Distinction\n");
else if(avg>=60)
printf("Dirst division");
else if(avg>=50)
printf("Second division");
else if(avg>=40)
printf("Third division");
else
printf("Fail\n");
}
