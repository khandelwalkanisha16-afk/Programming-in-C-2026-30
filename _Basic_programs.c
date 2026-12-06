// ==================== Program 1 ====================

#include<stdio.h>
 int main()
{
int num1, num2;

scanf("%d", &num1);
scanf("%d", &num2);
	
	printf("%d\n",num1 + num2);
	printf("%d\n",num1 - num2);
	printf("%d\n",num1 * num2);
	printf("%d\n",num1 / num2);
	printf("%d\n",num1 % num2);
	return 0;
}

// ==================== Program 2 ====================
#include<stdio.h>
int main()
{
	int n1 , n2;
	printf("Enter numbers: ");
	scanf("%d %d", &n1, &n2);
    // check if both numbers are positive
	if (n1 > 0 && n2 > 0)
		printf("Both are positive\n");
    else
		printf("Both are not positive\n");
	//check if at leat one number is equal to 5
	if (n1==5 || n2==5)
		printf("%d or %d = 5\n", n1 , n2);
	else
		printf("%d,%d != 5\n" , n1 , n2);
	//check if first number is not greater than 10
	if(!(n1>10))
		printf("%d <= 10\n", n1);
	else
		printf("%d > 10\n", n1);

	return 0;
}
// ==================== Program 3 ====================
#include<stdio.h>
int main()
{
	int num1,num2;
	printf("Enter two numbers: ");
	scanf("%d %d",&num1,&num2);
	if(num1 < num2){
		printf("%d < %d: True\n", num1,num2);
	}
	else
	{
		printf("%d < %d: False\n",num1,num2);
	}
	if(num1 <= num2)
	{
		printf("%d <= %d: True\n", num1 ,num2);
	}
	else
	{
		printf("%d <= %d: False\n",num1,num2);
	}
	if(num1 > num2)
	{
		printf("%d > %d: True\n",num1,num2);
	}
	else
	{
		printf("%d > %d: False\n",num1,num2);
	}
	if(num1 >= num2)
	{
		printf("%d >= %d: True\n",num1,num2);
	}
	else
	{
		printf("%d >= %d: False\n",num1,num2);
	}
	if(num1 == num2)
	{
		printf("%d == %d: True\n",num1,num2);
	}
	else
	{
		printf("%d == %d: False\n",num1,num2);
	}
	if(num1 != num2)
	{
		printf("%d != %d: True\n",num1,num2);
	}
	else
	{
		printf("%d != %d: False\n",num1,num2);
	}
	return 0;
}
// ==================== Program 4 ====================
#include <stdio.h>

int main() {
	int num1, num2, num3, greatest;

    // Take input from user
	printf("num1: ");
	scanf("%d", &num1);
    
	printf("num2: ");
	scanf("%d" , &num2);

	printf("num3: ");
	scanf("%d" , &num3);


    // Find the greatest number using the conditional operator
	greatest = (num1 > num2) ?
		        ((num1 > num3) ? num1 : num3) :
		         ((num2 > num3) ? num2 : num3) ;

    // Display the greatest number
	printf("Greatest number: %d\n",greatest);

	return 0;
}



