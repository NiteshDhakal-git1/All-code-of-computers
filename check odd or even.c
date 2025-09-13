#include<stdio.h>
#include<conio.h>
int num(int);
void main()
{
	int n,call;
	printf("Enter any number to check odd or even:");
	scanf("%d",&n);
	call=num(n);
	getch();
}
int num(int x)
{
	if(x%2==0)
	{
		printf("The number %d is even.",x);
	}
	else 
	{
		printf("The number %d is odd.",x);
	}
}