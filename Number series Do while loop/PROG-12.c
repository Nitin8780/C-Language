//Look at this series: 1.5, 2.3, 3.1, 3.9, ... What number should come next?
//(2.3)-(1.5) = 0.8 gap is
		
#include<stdio.h>
		
void main()
	{
		int i=1,n;
		float first=1.5;
			
		printf("Enter Number :");
		scanf("%d",&n);
			
		do
		{
			printf("%.1f  ",first);
			first+=0.8;
			i++;
		}while(i<=n);
	}
