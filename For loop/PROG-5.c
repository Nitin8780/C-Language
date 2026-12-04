// Wap to print Odd no. from  1  to N  using For Loop

#include<stdio.h>

void main()
{
	int i=1;
	int n;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	for(i;i<=n;i++)
	{
		if(i%2==1)
		{
			printf("%d ",i);
		}
	}
}
