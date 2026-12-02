// Wap to print Odd number From 1 to N using while Loop

#include<stdio.h>

void main()
{
	int i=1;
	int n;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	while(i<=n)
	{
		if(i%2==1) 
		{
			printf(" %d",i); 
		}
		i++;
	}
}
