# include <stdio.h>

# define MAX 100
struct Student{
	int id;
	char name[50];
	int age;
	float marks;
};

struct Student
students[MAX];

int studentCount = 0;

void addStudent(){
	if (studentCount >= MAX){
		printf("Student FULL");
		return;
	}
	printf("ENTER STUDENT ID: ");
	scanf("%d", &students[studentCount].id);
	printf("ENTER NAME: ");
	scanf(" %49[^\n]", &students[studentCount].name);
	printf("ENTER AGE: ");
	scanf("%d", &students[studentCount].age);
	printf("ENTER MARKS: ");
	scanf("%f", &students[studentCount].marks);
	studentCount++;
	printf("STUDENT ADDED SUCCESSFULLY\n");
}

void viewStudents(){
	int i;
	if (studentCount==0){
		printf("\nNO STUDENT RECORD FOUND!");
		return;
	}
	printf("\n------STUDENT RECORDS------\n");
	for(i=0;i<studentCount;i++){
		printf("\nID: %d",students[i].id);
		printf("\nNAME: %s",students[i].name);
		printf("\nAGE: %d",students[i].age);
		printf("\nMARKS: %.2f\n",students[i].marks);
	}
}

int main(){
	int choice;
	do{
		printf("\n=====STUDENT MANAGEMENT SYSTEM=====\n");
		printf("\n1.ADD STUDENT 2.VIEW STUDENTS 3.EXIT\n");
		printf("ENTER CHOICE: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				addStudent();
				break;
			case 2:
				viewStudents();
				break;
			case 3:
				printf("\nEXITING PROGRAM...\n");
				break;
			default:
				printf("\nINVALID CHOICE\n");
		}
	}while(choice != 3);
	return 0;
}
