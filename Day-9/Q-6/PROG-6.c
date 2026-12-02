// Wap to print even no from  N to 1 using while Loop

#include<stdio.h>

void main()
{
	int n;
	int i=1;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	while(n>=i)
	{
		if(n%2==0)
		{
			printf(" %d",n);
			
		}
		n--;
	}
}
