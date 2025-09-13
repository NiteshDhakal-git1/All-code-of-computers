#include<stdio.h>
#include<conio.h>
int num(int);
void main()
{
	int n,call;
	printf("Enter any number that you want to do factorial.");
	scanf("%d",&n);
	call=num(n);
	printf("The factorial of the number %d is %d",n,call);
	getch();
}
int num(int x)
{
	int i,pro=1;
	for(i=1;i<=x;i++)
	{
		pro=pro*i;
	}
	return pro;
}