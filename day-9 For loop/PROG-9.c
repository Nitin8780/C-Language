// Wap to calculate the factorial of N .using For Loop

#include<stdio.h>

void main()
{
	int i=1;
	int n;
	int total=1;
	
	
	printf("Enter number:");
	scanf("%d",&n);
	
	for(i;i<=n;i++)
	{
		total=total*i;
		printf("%d ",total);
	}
}
