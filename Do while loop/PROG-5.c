// Wap to Print  ODD no. from 1 to N Using Do while Loop

#include<stdio.h>

void main()
{
	int i=1;
	int n;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do
	{	
		if(i%2==1)
		{
			printf("%d ",i);
		}
		i++;
	}while(i<=n);
}
