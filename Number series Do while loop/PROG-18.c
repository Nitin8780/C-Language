//Look at this series: 2, 6, 18, 54, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=2;
	
	printf("Entre Number :");
	scanf("%d",&n);
	
	do
	{
	printf("%d ",first);
	first*=3;
	i++;	
	}while(i<=n);
	
}
