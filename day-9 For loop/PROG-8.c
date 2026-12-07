// Wap to print sum 1 to N using For Loop 

#include<stdio.h>

void main()
{
	int i=1;
	int n;
	int sum=0;
	
	printf("Enter Number:");
	scanf("%d",&n);//5
	
	for(i;i<=n;i++)  // 1<=5 true 2<=5 true 
	{
		sum=sum+i;  // 0+1=1  1+2=3 3+3=6 6+4=10  10+5=15
		printf("%d ",sum);  // 1 3 6 10 15
	}
}
