#include<stdio.h>
#include<conio.h>
int sum(int a,int b);
int main()
{
	int a,b,s;
	printf("Enter two number: ");
	scanf("%d%d",&a,&b);
	s= sum(a,b);
	printf("The sum is %d",s);
	getch();
}
 int sum (int a,int b){
	return a+b;
}