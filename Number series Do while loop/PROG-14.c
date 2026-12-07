//Look at this series: 2, 4, 6, 8, 10, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int start=2;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d ",start);
		start+=2;
		i++;
	}while(i<=n);
}
