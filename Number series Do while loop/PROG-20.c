//Look at this series: 8, 6, 9, 23, 87 , ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=8;
	int second=2;
	
	
	printf("Enter Number :");
	scanf("%d",&n);  // 10 
	
	do   //now restart loop
			// second time 2 than 
	{
		printf("%d ",first); //8    ||last is=6 
		first=first*i-second; //8*1-2=6 ||  6*2-3=9 ||here is all value a new and add mean ++ 
		second++; // yaha pe 2 plus hai and repit hoga abhi 3  ||sem repit
		i++; // 1 than 2 than 3
		
	}while(i<=n); // here 1<=10 than true and repit.. 2<=10 than 3<=10 sem repit
	
	
}
