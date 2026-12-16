#include <math.h>
#include <stdio.h>
void main()
{
float x1,x2,y1,y2,distance;
printf("Enter the values of x1 x2 y1 y2");
scanf("%f%f%f%f",&x1,&x2,&y1,&y2);
distance=sqrt((x2-x1)*(x2-x1)-(y2-y1)*(y2-y1));
printf("Distance is:%f",distance);
}
