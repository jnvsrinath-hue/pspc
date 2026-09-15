#include <stdio.h>
int main()
{
int i,n,x;
int s=0;
printf("enter n value=");
scanf("%d",&n);
x=n;
while (n>0)
{i=n%10;
s+=i;
s*=10;
n=n/10;}
s=s/10;

if(x==s){
printf("%d is palindrome",s);
}
else{printf("%d is not palindrome",s);
}
return 0;
}
