#include<stdio.h>
#include<string.h>
void main()
{
char firstname[20],initial[20],name[20];
int i=0,j=0,len,limit;
printf("Enter First name:");
scanf("%s",firstname);
printf("Enter initial:");
scanf("%s",initial);
printf("Enter limit:");
scanf("%d",&limit);


while(firstname[i]!='\0')
{
name[i]=firstname[i];
i++;
}
name[i]=' ';
i++;


while(initial[j]!='\0')
{
name[i]=initial[j];
i++;
j++;
}
name[i]='\0';


while(name[len]!='\0')
{
len++;
}


printf("\nCombined name is:%s",name);
printf("\nLength of name is:%d",len);
if(len<=limit)
{
printf("\nName fits on wristhand");
}
else
{
printf("\nName does not fits on wristhand");
}
}
