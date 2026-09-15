#include <stdio.h>
int main()
{
int i,n;
int s=0;
printf("enter n value=");
scanf("%d",&n);
while (n>0){i=n%10;
s+=i;
s*=10;
n=n/10;}
s=s/10;
printf("reverse number=%d",s);
return 0;
}
