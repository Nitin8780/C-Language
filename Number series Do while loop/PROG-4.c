//Look at this series: 36, 34, 30, 28, 24, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=36;
	int second=34;
	
	printf("Entre Number :");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",first,second);
		first-=6;
		second-=6;
		i++;
		
	}while(i<=n);
}
