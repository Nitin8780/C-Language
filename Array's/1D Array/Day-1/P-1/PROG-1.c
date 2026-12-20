//WAP to get & print 1D array of N elements.


#include<stdio.h>

void main()
{
	int n;
	
	printf("Enter Size Of Array:");
	scanf("%d",&n);
	
	int a[n];
	int i;
	
	for(i=0;i<n;i++)
	{
		printf("Enter Value :");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	
}
