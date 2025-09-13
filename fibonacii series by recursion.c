#include<stdio.h>
#include<conio.h>
int num(int);
int num(int n)
{
	if(n==0){
		return 0;
	}
	else if(n==1)
	{
		return 1;
	}
	else{
		return num(n-1)+num(n-2);
	}
}
void main()
{
	int n,call;
	printf("Enter number up to where you want fibonacii series:");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("%d",num(i));
	}
	getch();
}
