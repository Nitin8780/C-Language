// Wap to find sum 1 to n using while Loop

#include<stdio.h>

void main()
{
	int i=1;
	int n,sum=0;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	while(i<=n)
	{
		sum= sum+ i;
		i++;
	}
	printf("Total Sum Is %d",sum);
}
