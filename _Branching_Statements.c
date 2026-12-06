// ==================== Program 1 ====================
#include<stdio.h>
void main(){
int day;

if(scanf("%d", &day) != 1) {
	return;
}
switch (day) {
	case 0:
	printf("Sunday\n");
	break;
	case 1:
	printf("Monday\n");
	break;
	case 2:
	printf("Tuesday\n");
	break;
	case 3:
	printf("Wednesday\n");
	break;
	case 4:
	printf("Thursday\n");
	break;
	case 5:
	printf("Friday\n");
	break;
	case 6:
	printf("Saturday\n");
	break;
	default:
	printf("Invalid weekday number\n");
	break;
}
}
// ==================== Program 2 ====================
#include <stdio.h>

int main() {
	int x, y, num;
	
	// Input the values of x, y, and num
	printf("lower bound(x): ");
	scanf("%d", &x);
	
	printf("upper bound(y): ");
	scanf("%d", &y);
	
	printf("number to check: ");
	scanf("%d", &num);
	
	// Check if num is between x and y
	if(num>= x && num<= y) {
	printf("%d is in between %d and %d", num , x , y);
	}else {
		printf("%d is not in between %d and %d",num , x , y);
	}
	return 0;
}
// ==================== Program 3 ====================
#include<stdio.h>
#include<math.h>

int main (){
	double a , b , c;

	printf("Enter coefficients a, b and c: ");
	scanf("%lf %lf %lf", &a, &b, &c);

	double discriminant = (b * b) - (4 * a * c);

	if(discriminant > 0) {
		double root1 = (-b + sqrt(discriminant)) / (2 * a);
		double root2 = (-b - sqrt(discriminant)) / (2 * a);
		printf("root1 = %.2f and root2 = %.2f\n", root1 , root2);}

	else if (discriminant == 0) {
		double root = -b / (2*a);

		if (root == 0) {
		root = 0.0;
		}
		printf("root1 = root2 = %.2f\n", root);
	}else {
	double realpart = -b / (2 * a);
	double imaginarypart = sqrt(-discriminant) / (2 * a);
		if(realpart == 0) {
		realpart = 0.0;
		}
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", realpart, imaginarypart, realpart , imaginarypart);
	}
}

// ==================== Program 4 ====================
#include<stdio.h>
int main() {
	int month;
	printf("Enter month number: ");
	scanf("%d" , &month);

	switch(month) {

		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
		printf("31 days\n");
		break;

		case 4:
		case 6:
		case 9:
		case 11:
		printf("30 days\n");
		break;

		case 2:
		printf("28 or 29 days\n");
		break;

		default:
		printf("Invalid month number\n");
		break;
	}
	return 0;
}

// ==================== Program 5 ====================
#include<stdio.h>

int main (){
	int n;
	if(scanf("%d", &n) != 1) {
		printf("Invalid input\n");
		return 0;
	}

	if(n>= 10000 && n<= 99999) {
	int sum = 0;
	while (n> 0) {
		sum += n % 10;
		n /= 10;
	}
		printf("%d\n", sum);
	}else{
		printf("Invalid input\n");
	}
	return 0;
}









