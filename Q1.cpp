#include<stdio.h>
struct student {
	char name[50];
	int age;
	float total_marks;
};
float calavg(struct student *s1,struct student *s2){
	return (s1->total_marks+s2->total_marks)/2;
}
int main(){
	struct student s1;
	struct student s2;
	
	printf("\nEnter name for student 1: ");
	scanf(" %[^\n]",s1.name);
	printf("\nEnter Age: ");
	scanf("%d",&s1.age);
	printf("\nEnter total marks for student 1: ");
	scanf("%f",&s1.total_marks);
	printf("\nEnter name for student 2: ");
	scanf(" %[^\n]",s2.name);
	printf("\nEnter Age: ");
	scanf("%d",&s2.age);
	printf("\nEnter total marks for student 2: ");
	scanf("%f",&s2.total_marks);
	
	printf("\nThe average of both students marks: %.2f ",calavg(&s1,&s2));
	
	return 0;
}
