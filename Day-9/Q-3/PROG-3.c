// Wap to print 1 to N 	using while Loop

#include<stdio.h>

void main()
{
	int i=1;
	int n;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("\nCounting %d",i);
		i++;
	}
}
