#include <stdio.h>
int main()
{
int i,n;
int s=0;
printf("enter n value=");
scanf("%d",&n);
while (n>0){i=n%10;
s+=i;
n=n/10;}
printf("sum of digits=%d",s);
return 0;
}
