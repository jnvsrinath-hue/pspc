#include <stdio.h>
int main(){
	int a[10],n,i,j,t=0,s;
	printf("enter range and values of arrey=\n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	printf("enter element to search=");
	scanf("%d",&s);
	for(i=0;i<n;i++){
		if(a[i]==s){
			printf("element found at index=%d\nand at position=%d",i,i+1);
			t=1;	
		}
	
	}
	if(t==0)
	  printf("element not found");
	return 0;
}
	
