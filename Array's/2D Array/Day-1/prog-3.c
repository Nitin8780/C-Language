//	3. WAP to find the average of the 1D array.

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
	float Avg;
	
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
	
	Avg=sum/(r*c);
	printf("Avg is :%.2f",Avg);
	
}
