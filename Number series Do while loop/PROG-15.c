	//Look at this series: 201, 202, 204, 207, ... What number should come next?
	
	#include<stdio.h>
	
	void main()
	{
		int i=1;
		int first=201;
		int n;  
	
		printf("Enter Number :");
		scanf("%d",&n);  //10
		
		do
		{
			printf("%d ",first); //201 	
			first=first+i; //201+1 = 202  // here 
			i++;	//2  
		}while(i<=n);
		
	}
