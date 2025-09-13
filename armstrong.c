#include<stdio.h>
#include<conio.h>
void num(int);
void main()
{
	int n;
	printf("Enter any nuber to find whether the given number is armstrong or not;");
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
		r=r+rem*rem*rem;
		n=n/10;

}
if(a==r)
{
	printf("the number is armstrong");
}
else{
	printf("the number is non armstrong");
	}
}