//4. WAP to print the multiplication table of each array element.

#include<stdio.h>

void main()
{
	
	int n;
	printf("Enter Size of Array:");
	scanf("%d",&n);
	
	int a[n];
	int i,j;
	
	for(i=0;i<n;i++)
	{
		printf("Enter Value :");
		scanf("%d",&a[i]);
	}
	
	for(i=0;i<n;i++)
	{	
		for(j=1;j<=10;j++)
		{
			printf("%d*%d =%d \n",a[i],j,a[i]*j);
		}
		printf("\n");
	}	
}
