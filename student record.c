#include<stdio.h>
#include<conio.h>
struct student
{
	char name[20],address[30];
	int marks,class,roll_no;
};
void main()
{
	struct student std[3];

	for(int i=0;i<3;i++)
	{
		printf("Enter name of student:");
		scanf("%s",std[i].name);

		printf("Ennter the address of student:");
		scanf("%s",&std[i].address);

		printf("Enter the roll no of student:");
		scanf("%d",&std[i].roll_no);

		printf("Enter the class of student:");
		scanf("%d",&std[i].class);

		printf("Enter the marks of student:");
		scanf("%d",&std[i].marks);


		getch();
	}
	for(int i=0;i<3;i++)
	{
		printf("\nClass %d having roll no %d named %s from %s has obtained %d marks. ",std[i].class,std[i].roll_no,std[i].name,std[i].address,std[i].marks);
	}
	getch();


}