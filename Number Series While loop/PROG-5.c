//Look at this series: 22, 21, 23, 22, 24, 23, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=22;
	int second=21;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d %d ",first,second);
		first++;
		second++;
		i++;
			
	}
}
