//	2. WAP to find the sum of a 1D array.

#include<stdio.h>

void main()
{
	int r,c;
	
	printf("Enter value of R: ");
	scanf("%d",&r);
	
	printf("Enter value of C: ");
	scanf("%d",&c);
	
	int a[r][c];
	int i,j;
	int sum=0;
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d],[%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			sum=sum+a[i][j];
		}
	}
	printf("Sum is :%d",sum);
	
}
