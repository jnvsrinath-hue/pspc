#include <stdio.h>
int main()
{
int a,b,c;
printf("enter three numbers=\n");
scanf("%d%d%d",&a,&b,&c);
printf("(%d<%d)||(%d>%d) %d\n",a,b,a,c,(a>b)||(a>c));
printf("!(%d<%d) %d\n",a,b,a,c,!(a>b));
printf("(%d<%d)&&(%d>%d) %d\n",a,b,a,c,(a>b)&&(a>c));
return 0;
}
