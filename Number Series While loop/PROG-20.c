//Look at this series: 8, 6, 9, 23, 87 , ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=8;
	int second=2;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",first);
		first=first*i-second;
		second++;
		i++;
	}
}
