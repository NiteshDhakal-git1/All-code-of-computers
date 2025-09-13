#include<stdio.h>
#include<conio.h>
int num(int);
void main()
{
	int n,call;
	printf("Enter any number to find its factorial:");
	scanf("%d",&n);
	call=num(n);
	printf("Factorial is %d",call);
	getch();
}
int num(int n)
{
	if(n==0||n==1)
		return 1;
	else{
		return n*num(n-1);
	}
}