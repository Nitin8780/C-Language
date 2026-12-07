//Look at this series: 8, 22, 8, 28, 8, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=8;
	int second=22;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	for(i;i<=n;i++)
	{
		printf("%d %d ",first,second);
		second+=6;
	}
}
