#include <stdio.h>
int main()
{int a[10][10],i,j,n,m,s=0;
printf("enter row size and column size  \n");
scanf("%d%d",&n,&m);
printf("enter values of matrix\n");
for(i=0;i<n;i++)
for(j=0;j<m;j++)
scanf("%d",&a[i][j]);
for(i=0;i<n;i++)
{
  for(j=0;j<m;j++){
    printf("%d ",a[i][j]);
}
printf("\n");}
for(i=0;i<n;i++)
for(j=0;j<m;j++)
if(i==j){
if(a[i][i]==1)
{s++;}
}
else if(a[i][j]==0)
{s++;}
if(s==n*m)
printf("identity matrix");
else
printf("not identity matrix");
}
