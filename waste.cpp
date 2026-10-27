#include <stdio.h>
void sort(int a[20]){
	int i,j,t,n=0;
	for(i=0;a[i]!='\0';i++)
	   n++;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-(i+1);j++)
		{if(a[j]>a[j+1])
		{t=a[j];
		a[j]=a[j+1];
		a[j+1]=t;
		}
		}
	}
	for(i=0;i<n;i++)
		printf("%d\n",a[i]);
	
}
int main(){
	int a[10]={1,9,6,7,5,8};
	sort(a);
	return 0;
}
