#include<stdio.h>
#include<conio.h>
void table(int n);
void main()
{
	int n;
	printf("ENter number to print its table:");
	scanf("%d",&n);
	table(n);
	getch();


}
void table(int n){
	for (int i=1;i<=10;i++)
	{
		int a=i*n;
		printf("%d * %d=%d\n",n,i,a);
	}
}