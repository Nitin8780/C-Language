//	Develop a program to print and find the sum of all element of a given row & column from a 2D array.


#include<stdio.h>

void main()
{
	int r,c;
	
	printf("Enter value of R:");
	scanf("%d",&r);
	
	printf("Enter value of C:");
	scanf("%d",&c);
	
	int a[r][c];
	int i,j;
	int row,col;
	int sum=0;
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("[%d],[%d] = ",i,j);
			scanf("%d",&a[i][j]);
		}
 }
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d ",a[i][j]);
		}
	}

	printf("\n\n");
	printf("-------------Enter row number to sum ---------------------");
	printf("\n\n");
	
	printf("Enter Row number : ");
	scanf("%d",&row);
	
	printf("Element of Row: ");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			if(i==row)
			{
				sum=sum+a[i][j];
				printf("%d ",a[i][j]);	
			}
		}
	}
	printf("\n");	
	printf("Total sum of row: %d",sum);
	sum=0;
	
	printf("\n\n");
	printf("-------------Enter col number to sum ---------------------");
	printf("\n\n");
	
	printf("Enter col number : ");
	scanf("%d",&col);
	
	printf("Element of col: ");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			if(j==col)
			{
				sum=sum+a[i][j];
				printf("%d ",a[i][j]);	
			}
		}
	}
	printf("\n");	
	printf("Total sum of col: %d",sum);
	
}


