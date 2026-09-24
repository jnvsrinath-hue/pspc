#include <stdio.h>
int main ()
{
	int m,j,f=0,i,s;
	printf("entre up to which number you want prime numbers=");
	scanf("%d",&m);
	for (j=1;j<=m;j++)
	{
		f=0;
		for(i=1;i<=j;i++)
		{
	      if(j%i==0)
		  f+=1;
		}
		if(f==2){
		s+=1;
		printf("%d\n",j);}
	}
	printf("no.of prime numbers up to %d=%d",m,s);
return 0;
}
