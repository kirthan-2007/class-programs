/*To Find Largest Possible Square Tile*/
#include<stdio.h>
void main()
{
int length,width,a,b,rem;
printf("Enter length of floor in cm:");
scanf("%d",&length);
printf("Enter width of floor in cm:");
scanf("%d",&width);
a=length;
b=width;
while (b!=0)
{
rem=a%b;
a=b;
b=rem;
}
printf("Largest possible square tile size =%d cm\n",a);
}
