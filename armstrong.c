#include <stdio.h>
#include <math.h>
void main()
{
int i,n,x;
int s=0;
printf("enter n value=");
scanf("%d",&n);
x=n;
while (n>0)
{i=n%10;
s=s+(i*i*i);
n=n/10;
}
if(x==s){
printf("%d armstrong number",x);
}
else{
printf("%d is not armstrong number",x);
}
}
