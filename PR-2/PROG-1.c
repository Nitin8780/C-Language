//Simple Grade calculator

#include<stdio.h>

int main()
{
	int score;
	char grade;
	
	printf("Enter Your Score :");
	scanf("%d",&score);
	
	if(score<=0 || score>=100)
	{
		printf("Invaild Socre");
	}
	else if(scanf("%c"))
	{
		printf("Invaild Score");
	}	
	else
	{
	
	grade=(score>=91 && score<100)?'A' :
	    (score>=81 && score<=90)?'B' :
		(score>=65 && score<=80)?'C' :
		(score>=51 && score<=64)?'D' :
 		(score>=41 && score<=50)?'E' : 
		(score>=0 && score<=40)?'F':'X';
																										 							
	printf("Your Grade is : %c\n",grade);
	
	switch(grade)
	{
		case 'A' : printf("Excellent Work !");
		break;
		case 'B' : printf("Well Done !");
		break;
		case 'C' : printf("Good Job !");
		break;
		case 'D' : printf("You Passed !");
		break;
		case 'E' : printf("Nice !");
		break;
		case 'F' : printf("Sorry,You Failed");
		break;
		case 'X' : printf("Invaild Score");
		break;
	
		
	}
	if(grade=='A' || grade=='B' || grade=='C' || grade=='D' || grade=='E')
	{
		printf("\nCongratulation ! You are Eligible for Next Level");
	}
	else if(grade=='F')
	{
		printf("\nPlease try again next time");
	}
 }
	

}
