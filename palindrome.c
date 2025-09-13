#include<stdio.h>
#include<conio.h>
void num(int);
void main()
{
	int n;
	printf("Enter any nuber to check whether the given number is palindrome or not:");
	scanf("%d",&n);
	num(n);
	getch();
}
void num(int n)
{
	int r=0,rem,a=n;
	while(n!=0) 
	{
		rem=n%10;
		r=r*10+rem;
		n=n/10;
	}
	if(a==r){
		printf("the number is palindrome.");
	}
	else
	{
		printf("the number is not palindrome");
	}

}