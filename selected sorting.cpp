#include <stdio.h>
int main(){
	int a[10],n,i,j,t,min;
	printf("enter range and values of arrey=\n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	for(i=0;i<n-1;i++){
		min=i;
		for(j=i+1;j<n;j++){
			if(a[j]<a[min]){
				t=a[min];
				a[min]=a[j];
				a[j]=t;
			}
		}
	}
	printf("arrey after sorting=\n");
	for(i=0;i<n;i++)
		printf("%d\n",a[i]);
	return 0;
}
	
