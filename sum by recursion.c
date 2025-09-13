#include<stdio.h>
#include<conio.h>
int factorial(int number);
void main()
{
	int n;
	printf("Enter number to find its factorial:");
	scanf("%d",&n);
	printf("The factorial of the number is %d",factorial(n));
	getch();
}
int factorial(int number){

	if (number ==1|| number ==0)
	{
		return 1;
	}
	else {
		return(number *factorial(number -1));
	}
}