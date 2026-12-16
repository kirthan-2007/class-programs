#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void main()
{
char str1[20],str2[20];
int len1,len2,i;
printf("enter string 1\n");
scanf("%s",str1);
printf("enter string 2\n");
scanf("%s",str2);
len1=strlen(str1);
len2=strlen(str2);
printf("String 1 = %d\n",len1);
if(len1!=len2)
printf("Strings are different\n");
else
{
for(i=0;str1[i]!='\0';i++)
{
if(str1[i]!=str2[i])
{
printf("Strings are different\n");
exit(0);
}
}
printf("Strings are same\n");
}
}
