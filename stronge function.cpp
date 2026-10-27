#include <stdio.h>
int fact(int n)
{
	int f=1,i;
	for(i=1;i<=n;i++)
	    f=f*i;
	return f;
}
int strong(int n){
	int x=n,i;
	int sum=0;
	while(n>0){
		i=n%10;
		sum=sum+fact(i);
		n=n/10;
	 }
		if(sum==x)
		return 1;
		else
		return 0;
	}
	
int main()
{ 
   int n,f;
   printf("enter a number=");
   scanf("%d",&n);
	if(strong(n)==1)
	printf("%d is a strong Number\n",n);
	else
	printf("%d is not a strong Number\n",n);
    return 0;
}

