/*Transpose of Matrix*/
#include<stdio.h>
void main()
{
int a[20][20],b[20][20],m,n,i,j;
printf("Enter rows and columns of matrix\n");
scanf("%d%d",&m,&n);
printf("Enter elements of matrix\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j])
}
}
printf("ENter elements of matrix are:\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j])
}
}
printf("Matrix Transpose\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
b[j][i]=a[i][j];
}
}
print f("The transpose of matrix is\n");
for(i=0;i<n;i++)
{
for(j=0;j<m;j++)
{
printf("%d",b[j][i]);
}
printf("\n");
}
}
