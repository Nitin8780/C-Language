//Look at this series: 31, 29, 24, 22, 17, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=31;
	int second=29;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d %d ",first,second);
		first-=7;
		second-=7;
		i++;
	}
}
