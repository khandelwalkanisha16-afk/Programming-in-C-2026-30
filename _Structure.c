// ==================== Program 1 ====================
#include <stdio.h>

struct Distance {
    int feet;
    float inch;
} d1, d2, result;

int main() {
    // take first distance input
    printf("Enter 1st distance \n");
    printf("feet: ");
    scanf("%d", &d1.feet);
    printf("inch: ");
    scanf("%f", &d1.inch);

    // take second distance input
    printf("Enter 2nd distance \n");
    printf("feet: ");
    scanf("%d", &d2.feet);
    printf("inch: ");
    scanf("%f", &d2.inch);

    // adding distances
    // write your code here
result.feet = d1.feet + d2.feet;
result.inch = d1.inch + d2.inch;

    // convert inches to feet if greater than or equal to 12
    // write your code here
while (result.inch >= 12.0) {
	result.inch -= 12.0;
	result.feet++;
}

    printf("Sum of distances = %d'-%.1f\"", result.feet, result.inch);
    return 0;
}

// ==================== Program 2 ====================
#include <stdio.h>

// Define a simple structure for Student
struct Student {
	char name[50];
	float marks1, marks2, marks3, marks4, marks5;
	float cgpa;
};

// Function to calculate CGPA
float getCGPA(float m1, float m2, float m3, float m4, float m5) {
	//write code
	return (m1 + m2 + m3 + m4 + m5) / 100;
    
}

// Function to print class based on CGPA
void printClass( float cgpa ) {
	//write code
		 if (cgpa >= 4.5) {
			printf("Class: First Class\n");
		}else if (cgpa >= 3.5){
			printf("Class: Second Class\n");
		}else if (cgpa >= 2.0){
			printf("Class: Third Class\n");
		}else {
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
