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
}

int main(){
	int a[10],n,i,j,t=0,s,l,h,mid;
	printf("enter range and values of arrey=\n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	printf("enter element to search=");
	scanf("%d",&s);
	sort(a);
	l=0;
	h=n-1;
	
	while(l<h){
		mid=(l+h)/2;
		if(s==a[mid]){
			printf("element found at index=%d\nand at position=%d",mid,mid+1);
			t=1;
		break;}
		else if(s<a[mid]){
			h=mid-1;
			mid=(l+h)/2;}
		else{
			l=mid+1;
			mid=(l+h)/2;
			
		}
			
	}
	if(t==0)
	  printf("element not found");
	return 0;
		
	}
