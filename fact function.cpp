#include <stdio.h>
int fact(int n){
	int i,f=1;
	for(i=1;i<=n;i++){
		f*=i;
		
	} 
	return f;
}
int main()
{ int n,f;
printf("enter a number=");
scanf("%d",&n);
f=fact(n);
printf("factorial=%d",f);
return 0;}

