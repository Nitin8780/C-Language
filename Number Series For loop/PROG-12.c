//Look at this series: 1.5, 2.3, 3.1, 3.9, ... What number should come next?
//(2.3)-(1.5) = 0.8 gap is

#include<stdio.h>

void main()
{
	int i=1,n;
	float start=1.5;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	for(i;i<=n;i++)
	{
		printf("%.1f  ",start);
		start+=0.8;
	}
}
