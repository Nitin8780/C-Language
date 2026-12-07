// Look at this series: 2, 1, (1/2), (1/4), ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int start=2;
	int end=1;
	
	printf("Enter Number:");
	scanf("%d",&n);
	printf("2 1 ");
	
	do
	{
		printf("(1/%d) ",start);
		start*=2;
		i++;
	}while(i<=n);
}
