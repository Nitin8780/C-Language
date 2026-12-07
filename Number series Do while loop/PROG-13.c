//Look at this series: 14, 28, 20, 40, 32, 64, ... What number should come next?

#include<stdio.h>

void main()
{
	int i=1,n;
	int first=14;
	
	printf("Enter Number :");
	scanf("%d",&n);//10
	
	do
	{
		printf("%d  ",first);
		if(i%2==1)  //10%2  0   
		{
			first*=2;   //10*2=28 
		}
		else
		{
			first-=8;
		}
		i++; //2
	}while(i<=n); //2<=10 true 
}
