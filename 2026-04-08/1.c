#include <stdio.h>

struct student {
	char name[50];
	int grade;

};

typedef struct student student_t;
typedef int chislo;

int main() {
	struct student s1 = {
		"Vasya",
		4
	};
	student_t s2 = {"Sveta", 5};
	printf("name: %s,  grade: %d\n", s1.name, s1.grade);
	printf("name: %s,  grade: %d\n", s2.name, s2.grade);
	s1.grade = 5;
	return 0;
}
