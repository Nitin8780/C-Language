// Fibbonachie Series int for Loop 

#include<stdio.h>

void main()
{
	int i=1,n;
	int start=0;
	int end=1;
	int sum;
	
	printf("Enter Number :");
	scanf("%d",&n);  //5
	printf(" 0 1 ");
	
	for(i;i<=n;i++)	//1<=5  true  2<=5  true 
	{
		sum=start+end;  //sum=0+1=1 now value store in sum variable ||  1+1=2 because our start is end || end is sum remember
		start=end;		//strat variable value store in end variable like swicth ;
		end=sum;  		//here is also same like switch 
		printf("%d ",sum);		//here we can print sum our sum is= 1 
								//Loop restart .
		
	}
	
}
