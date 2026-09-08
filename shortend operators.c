#include <stdio.h>
int main()
{
int a,b;
printf("enter two numbers=\n");
scanf("%d%d",&a,&b);

printf("%d+=%d gives %d\n",a,b,a+b);
printf("%d-=%d gives %d\n",a,b,a-b);
printf("%d*=%d gives %d\n",a,b,a*b);
printf("%d%%=%d gives %d\n",a,b,a%b);
return 0;
}
