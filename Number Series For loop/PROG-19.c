//Look at this series: 5.2, 4.8, 4.4, 4, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	float start=5.2;
	
	printf("Entre Number :");
	scanf("%d",&n);
	
	for(i;i<=n;i++)
	{
		printf("%.1f  ",start);
		start-=0.4;
	}
}
