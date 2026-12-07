//Look at this series: 58, 52, 46, 40, 34, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int start=58;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	for(i;i<=n;i++)
	{
		printf("%d ",start);
		start-=6;
		
	}
}
