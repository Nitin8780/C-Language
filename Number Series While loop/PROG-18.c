//Look at this series: 2, 6, 18, 54, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int start=2;
	
	printf("Entre Number :");
	scanf("%d",&n);
	
	while(i<=n)
	{
		printf("%d ",start);
		start*=3;
		i++;
	}
}
