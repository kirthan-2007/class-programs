#include <stdio.h>
void main()
{
int a,b,sum,diff,mul,div;
printf("Enter the values of a and b");
scanf("%d%d",&a,&b);
sum=a+b;
diff=a-b;
mul=a*b;
div=a/b;
printf("Sum;%d,Difference:%d,Product:%d,Quotient:%d",sum,diff,mul,div);
}
