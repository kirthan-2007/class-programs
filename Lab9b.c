#include<stdio.h>
void swap_val(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("Bed numbers after swaping using call by value\n");
printf("Bed1=%d\t,Bed2=%d\n",x,y);
}
void swap_ref(int *x,int *y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{
int x,y;
printf("Enter bed number of two patients\n");
scanf("%d%d",&x,&y);
printf("Original patient bed assignments\n");
printf("Bed1=%d\t,Bed2=%d\n",x,y);
printf("\nDemonstrating Call by Value\n");
swap_val(x,y);

printf("\nDemonstrating Call by Reference\n");
swap_ref(&x,&y);
printf("Bed numbers after swapping using Call by Reference\n");
printf("Bed1=%d\t,Bed2=%d\n",x,y);
}
