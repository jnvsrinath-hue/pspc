#include <stdio.h>
void main()
{
int n,i;
int f=1;
printf("enter n value=");
scanf("%d",&n);
for(i=1;i<=n;i++){f*=i;

}
printf("factorial n is=%d",f);
}
