#include<stdio.h>
void main()
{
float weight,height,bmi;
printf("Enter weight in kg:");
scanf("%f",&weight);
printf("Enter height in m:");
scanf("%f",&height);
bmi=weight/(height*height);
printf("bmi is%f",bmi);
}
