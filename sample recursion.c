#include<stdio.h>
#include<conio.h>
void printing();
void main()
{
	printing();
}
void printing(){
	printf("this is recursion/n");
	printing();
}