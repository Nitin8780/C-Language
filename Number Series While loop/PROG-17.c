//Look at this series: 80, 10, 70, 15, 60, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=80;
	int second=10;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{	
		printf("%d %d ",first,second);
		first-=10;
		second+=5;
		i++;
	}
	
}
