// Wap to print 1 to N 	using Do while Loop

#include<stdio.h>

void main()
{
	int i=1,n;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	do
	{
		printf("%d ",i);
		i++;
	}while(i<=n);
}
