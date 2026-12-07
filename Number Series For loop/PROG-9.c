//Look at this series: 3, 4, 7, 8, 11, 12, ... What number should come next?

// Here Are two type of slove this Question 
//first you can declear a two variable and - minus to 4 every step..
//second one is you can use if else condition like 
// when our value is odd than +(inceris) 1 
// when our value is even than +(inceris) 3..

//First One
//#include<stdio.h>
//
//void main()
//{
//	int i=1,n;
//	int	first=3;
//	int second=4;
//	
//	printf("Enter Number :");
//	scanf("%d",&n);
//	
//	for(i;i<=n;i++)
//	{
//		printf("%d %d ",first,second);
//		first+=4;
//		second+=4;
//	}
//	
//}

//Second One
#include<stdio.h>

void main()
{
	int i=1,n;
	int start=3;
	
	printf("Entre Number :");
	scanf("%d",&n); //5 
	
	for(i;i<=n;i++) //i=1  1<=5 true || 2<=5 true 
	{
		printf("%d ",start); //3 || what is new value of start is =4 
		
		if(start%2==0)  // 3/2=1 last value than  ||   4/2==0 ? is true 	
		{
			start+=3;	//this is false  || than this block is open and  4+3=7 now restart Loop to N..
		}
		else
		{
			start+=1; // this true than 3+1=4
		}				//Loop Restart
	}
}

