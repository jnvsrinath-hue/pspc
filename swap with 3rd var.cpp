#include <stdio.h>
int main()
{
int a,b;
printf("enter two numbers=\n");
scanf("%d%d",&a,&b);
a=a+b;
b=a-b;
a=a-b;
printf("numbers after swaping = \n%d\n%d",a,b);
return 0;
}
