//2. WAP to find the sum of a 1D array.

#include<stdio.h>

void main()
{
	int i,n;
	int sum=0;
	
	printf("Enter Array Size:");
	scanf("%d",&n);

	int a[n];
	
	for(i=0;i<n;i++)
	{
		printf("Enter Value :");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		sum=sum+a[i];
	}
	printf("%d ",sum);												

}
