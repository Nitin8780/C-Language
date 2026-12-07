// Fibonachie Series in Do while Loop

#include<stdio.h>

void main()
{
	int i=1	,n,first=0,second=1,sum;
	
	printf("Enter Number:");
	scanf("%d",&n);
	sum=first+second;
	printf("%d ",first);
	printf("%d ",second);
	
	do
	{
		first=second;
		second=sum;
		sum=first+second;
		printf("%d ",sum);
		i++;
	}while(i<=n);
	
	
	
}
