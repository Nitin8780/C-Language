// Wap to print Even no . form N to 1 using Do while loop

#include<stdio.h>

void main()
{
	int i=1;
	int n;
	
	printf("Enter Number :");
	scanf("%d",&n);
	
	do
	{
		if(n%2==0)
		{
			printf("%d ",n);
		}
		n--;
	}while(n>=i);
}
