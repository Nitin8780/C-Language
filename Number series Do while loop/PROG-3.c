//Look at this series: 7, 10, 8, 11, 9, 12, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=7;
	int second=10;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",first,second);
		first++;
		second++;
		i++;
		
	}while(i<=n);
}
