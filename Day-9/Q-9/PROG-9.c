//Wap to calculate the factorial N using While Loop

#include<stdio.h>

void main()
{
	int i=1,n,sum=1;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	while(i<=n)
	{
		sum= sum*i;
		i++;
	}
	printf("Total Factorial:%d",sum);
}
