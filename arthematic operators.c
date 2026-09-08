#include <stdio.h>
int main()
{
int a,b,sub,add,mul;
float div;
printf("enter two numbers=\n");
scanf("%d%d",&a,&b);
sub=a-b;
add=a+b;
mul=a*b;
div=(float)a/b;

printf("addition=%d\nsubstraction=%d\nmultiplication=%d\n",add,sub,mul);
printf("division=%f",div);
return 0;
}
