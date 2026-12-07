//Look at this series: 21, 9, 21, 11, 21, 13, 21, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=21;
	int	second=9;
	
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	for(i;i<=n;i++)
	{
		printf("%d %d ",first,second);
		second+=2;
	}
}
