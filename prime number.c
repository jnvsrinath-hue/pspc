#include <stdio.h>
void main()
{
int n,i;
int f=0;
printf("enter a number=");
scanf("%d",&n);
for(i=1;i<=n;i++){if(n%i==0){f+=1;
}
}
if(f==2){printf("%d is prime number",n);
}
else{printf("%d is not aprime number",n);
}
}
