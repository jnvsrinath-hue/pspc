
#include <stdio.h>

/*
int main()
{

int sum=0;
for(int i=1;i<=200;i++){
	printf("%d\n",i);
	sum+=i;
}

printf("sum of 200 numbers=%d",sum);
return 0;
}

*/
#include <stdio.h>
int main()
{int num;
printf("enter a number=");
scanf("%d",&num);
if(num%2==0){
	printf("%d is even number",num);
	
}
else{printf("%d is odd number",num);
}
}




