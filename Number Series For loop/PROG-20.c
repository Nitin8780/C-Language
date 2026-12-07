//Look at this series: 8, 6, 9, 23, 87 , ... What number should come next?

#include<stdio.h>

void main ()
{
	int i=1,n;
	int start=8;
	int second=2;
	
	printf("Enter Number :");
	scanf("%d",&n);   // 5
	
	for(i;i<=n;i++)  //i=1  1<=5 true || 2<=5 true 
	{
		printf("%d ",start); // 8 print || last start value is 6 
		start=start*i-second; // 8*1-2=6  than || 6*2-3 =9
		second++;			//3
		
	}
}
