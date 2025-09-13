#include<stdio.h>
#include<conio.h>
void num(int);
void main()
{
	int n;
	printf("Enter any nuber to find its reverse;");
	scanf("%d",&n);
	num(n);
	getch();
}
void num(int n)
{
	int r=0,rem;
	while(n!=0) 
	{
		rem=n%10;
		r=r*10+rem;
		n=n/10;
	}
	printf("The reverse of the number is %d.",r);

}