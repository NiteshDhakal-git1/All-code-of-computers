#include<stdio.h>
#include<conio.h>
int sum(int);
void main()
{
	int num,s;
	printf("Enter any number to find the sum:");
	scanf("%d",&num);
	s=sum(num);
	printf("The sum of to %d number is %d.",num,s);
	getch();
}
int sum(int x)
{
	int add=0;
	for(int i=0;i<=x;i++)
	{
		add=add+i;
	}
	return add;
}