//Look at this series: 53, 53, 40, 40, 27, 27, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=53;
	int second=53;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d %d ",first,second);
		first-=13;
		second-=13;
		i++;
	}
}
