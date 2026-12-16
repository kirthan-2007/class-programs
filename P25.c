#include<stdio.h>
void main()
{
int semester;
printf("Enter Semester Number:\n");
scanf("%d",&semester);
printf("The semester you selected is :");
switch(semester){
case 1:
printf("First");
break;
case 2:
printf("second");
break;
case 3:
printf("third");
break;
default:
printf("Invalid Input");
break;
}
}
