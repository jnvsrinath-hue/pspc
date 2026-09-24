#include <stdio.h>
#include <math.h>
int main ()
{
	int n,r,s=0,d=0,x,y;
	printf("enter a number =");
	scanf("%d",&n);
	x=n;
	y=n;
	while(n>0)
	{d++;
	n/=10;
	
	}
    while(y>0)
	{r=y%10;
	s+=pow(r,d);
	y/=10;
	}
	if(x==s)
	printf("%d is amstrong number",x);
	else
	printf("%d is not a amstrong number",x);	
}
