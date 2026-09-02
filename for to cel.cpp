#include <stdio.h>
int main()
{
float a,b;
printf("enter temperature in fahrenheit=");
scanf("%f",&a);
b=(a-32)*5.0/9.0;
printf("temp in celsius=%d",b);
return 0;
}
