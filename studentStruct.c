#include <stdio.h>

struct Student
{
	int id;
	char name[20];
	float marks;
};

int main()
{
	struct Student s;

	printf("Enter Student details:\n");

	printf("Enter student ID:");
	scanf("%d", &s.id);
        
	printf("Enter student name:");
	scanf("%s", s.name);

	printf("Enter marks:");
	scanf("%f", &s.marks);

	printf("\n Student Details \n");
	printf("ID:%d\n", s.id);
        printf("Name:%s\n", s.name);
	printf("Marks:%f\n", s.marks);

	return 0;
}
