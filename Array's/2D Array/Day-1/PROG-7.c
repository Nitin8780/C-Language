//	Q.7 Write a Program to perform the addition operation of two 2D arrays & and store it in another array.
//		 Keep in mind that both array sizes must be the same.

#include<stdio.h>

void main()
{
	int r,c;
	
	printf("Enter value of R:");
	scanf("%d",&r);
	
	printf("Enter value of C:");
	scanf("%d",&c);
	
	int a[r][c];
	int b[r][c];
	int i,j,sum=0;
	
	printf("\n");
	printf("--------------first Array value----------------");
	printf("\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d],[%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	
	printf("\n");
	printf("--------------second Array value----------------");
	printf("\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d],[%d] = ",i,j);
			scanf("%d",&b[i][j]);
		}
	}
	
	printf("\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d ",a[i][j]);
		}
	}
	
	printf("\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d ",b[i][j]);
		}
	}
	
	printf("\n");
	printf("----------------------Addition of two 2D array---------------------");
	printf("\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			sum=a[i][j]+b[i][j];
			printf("%d ",sum);
		}
	}
	
}
