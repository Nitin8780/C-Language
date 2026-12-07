//Look at this series: 58, 52, 46, 40, 34, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=58;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d ",first);
		first-=6;
		i++;
		
	}while(i<=n);
	
	
}
