#include<stdio.h>
#include<conio.h>
void num(int);
void main()
{
	int n;
	printf("Enter any number to check it is odd or even:");
	scanf("%d",&n);
	num(n);
	getch();
}
void num(int n)
{
	int i,count=0;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
			count=count +1;
	}
	if(count==2)
	{
		printf("The number is prime.");
	}
	else{
		printf("The number is composite");
	}
}