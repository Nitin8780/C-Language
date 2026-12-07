// Digit  Addition

#include<stdio.h>

void main()
{
	int i=1,n;
	int sum;
	
	printf("Entre Number :");
	scanf("%d",&n);
	
	for(i;i<=n;i++);
	{
		sum=n%10;
		printf("%d ",sum);
	}
}
