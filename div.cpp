#include <stdio.h>
int main()
{
int a,b,c;
printf("enter two numbers=\n");
scanf("%d%d",&a,&b);
c=a;
a=b;
b=c;
printf("numbers after swaping = \n%d\n%d",a,b);
return 0;
}
