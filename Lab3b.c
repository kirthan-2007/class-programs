#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void main()
{
float a,b,c,disc,real,img,x1,x2;
printf("Enter the coeficients:");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("Quadratic equation not possible");
exit(0);
}
disc=b*b-4*a*c;
if(disc>0)
{
printf("Roots are real and distinct\n");

x1=(-b+sqrt(disc))/(2*a);
x2=(-b-sqrt(disc))/(2*a);
printf("The roots are x1:%0.2f\n\n",x1);
printf("The roots are x2:%0.2f\n\n\n",x2);
}
else if(disc==0)
{
printf("Roots are real and equal");
x1=(-b)/(2*a);
printf("The root x1:%0.2f\n",x1);
}

else
{
printf("The roots are complex and imaginary\n");
real=(-b)/(2*a);
img=(sqrt(fabs(disc)))/(2*a);
printf("Root1=%0.2f+i%0.2f\n\n",real,img);
printf("Root2=%0.2f-i%0.2f\n\n\n",real,img);
}
}
