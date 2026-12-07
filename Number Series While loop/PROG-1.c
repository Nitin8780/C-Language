// Fibbonachie Series in while Loop

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=0;
	int second=1;
	int sum;
	
	printf("Enter Number :");
	scanf("%d",&n);
	printf("0 1 ");
	
	while(i<=n)
	{
		sum=first+second;
		first=second;
		second=sum;
		printf("%d ",sum);
		i++;
	}
}
