//Look at this series: 201, 202, 204, 207, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int start=201;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",start);
		start=start+i;
		i++;
	}
}
