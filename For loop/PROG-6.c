//	Wap to print Even no. from N to 1 Using For Loop

#include<stdio.h>

void main()
{
	int n;
	int i=1;
	
	printf("Enter Number:");
	scanf("%d",&n);
	
	for(n;n>=i;n--)
	{
		if(n%2==0)
		{
			printf("%d ",n);
		}
	}
}
