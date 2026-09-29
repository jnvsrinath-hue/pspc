#include <stdio.h>
int main()
{int a[10][10],i,j,n,m,s=0,k,l,b[10][10],c[10][10],v;
printf("enter row size and column size matrix 1  \n");
scanf("%d%d",&n,&m);
printf("enter row size and column size matrix 2  \n");
scanf("%d%d",&k,&l);
if( m==k)
{printf("enter values of matrix 1\n");
for(i=0;i<n;i++)
for(j=0;j<m;j++)
scanf("%d",&a[i][j]);
printf("enter values of matrix 2\n");
for(i=0;i<k;i++)
for(j=0;j<l;j++)
scanf("%d",&b[i][j]);
printf("matrix 1=\n");
for(i=0;i<n;i++)
{
  for(j=0;j<m;j++){
    printf("%d ",a[i][j]);
}
printf("\n");}
printf("matrix 2=\n");
for(i=0;i<k;i++)
{
  for(j=0;j<l;j++){
    printf("%d ",b[i][j]);
}
printf("\n");
}
for(i=0;i<n;i++)
for(j=0;j<l;j++)
for(v=0;v<m;v++)
{
	c[i][j]+=a[i][v]*b[v][j];
}
printf(" resultant matrix=\n");
for(i=0;i<k;i++)
{
  for(j=0;j<l;j++){
    printf("%d ",c[i][j]);
}
printf("\n");
}
}
return 0;}

