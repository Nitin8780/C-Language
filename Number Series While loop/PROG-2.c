//Look at this series: 2, 1, (1/2), (1/4), ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=2;
	int second=1;
	
	printf("Enter Number :");
	scanf("%d",&n);
	printf(" 2 1 ");
	
	while(i<=n)
	{
		printf("(1/%d) ",first);
		first+=2;
		i++;
	}
}
