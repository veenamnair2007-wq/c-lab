#include <stdio.h>

// Define a simple structure for Student
struct Student {
	char name[50];
	float marks1, marks2, marks3, marks4, marks5;
	float cgpa;
};

// Function to calculate CGPA
float getCGPA( float marks1, float marks2, float marks3, float marks4, float marks5
) {
	float CGPA= (marks1 + marks2 + marks3 + marks4 + marks5)/500*5;
   return CGPA; 
}

// Function to print class based on CGPA
void printClass(  float CGPA   ) {
	if (CGPA >= 4.5){
		printf("Class: First Class\n");
	}
	else if (CGPA>= 3.5 && CGPA<4.5){
		printf("Class: Second Class\n");
	}
	else if(CGPA>=2.5 && CGPA<3.5){
		printf("Class: Third Class\n");
	}
	else {
		printf("Class: Fail\n");
	}
	
        
}

int main() {
	struct Student s;
	fgets(s.name, sizeof(s.name), stdin);
	scanf("%f %f %f %f %f", &s.marks1, &s.marks2, &s.marks3, &s.marks4, &s.marks5);
	s.cgpa = getCGPA(s.marks1, s.marks2, s.marks3, s.marks4, s.marks5);
	printf("Transcript\n");
	printf("Name: %s", s.name);
	printf("CGPA: %.2f\n", s.cgpa);
	printClass(s.cgpa);
	return 0;
}
