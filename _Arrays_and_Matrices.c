// ==================== Program 1 ====================
 #include<stdio.h>
#include<math.h>

int main(){
	int n;
	printf("Enter the number of values: ");
	scanf("%d",&n);
	double values[n];
	double sum = 0.0;
	printf("Enter values : ");
	for(int i = 0; i < n; i++) {
		scanf("%lf", &values[i]);
		sum += values[i];
	}
	double mean = sum / n;

	double sum_squared_diff = 0.0;
	for(int i = 0; i<n; i++){
		sum_squared_diff += (values[i] - mean) * (values[i] - mean);
	}
	double variance = sum_squared_diff / n;
	double deviation = sqrt(variance);

	printf("Mean = %.2f\n", mean);
	printf("Variance = %.2f\n", variance);
	printf("Deviation = %.2f\n",deviation);

	return 0;
}
// ==================== Program 2 ====================
#include<stdio.h>
int main(){
int n;

	if(scanf("%d", &n) != 1) {
		return 0;
	}
	
int positive_sum = 0;
int negative_sum = 0;

	for (int i = 0; i< n;i++){
		int value;
		scanf("%d", &value);

		if(value > 0) {
			positive_sum +=value;
		} else if (value < 0) {
			negative_sum += value;
		}
	}

	printf("%d\n", positive_sum);
	printf("%d\n", negative_sum);

	return 0;
}

// ==================== Program 3 ====================
#include <stdio.h>

int main() {
	int n, i, j;
	int a[10][10];

	scanf("%d", &n);

	for (i = 0; i<n;i++)
		{
			for (j = 0;j<n;j++){
				scanf("%d", &a[i][j]);
			}
		}
	for (i=0;i<n;i++)
		{
			for (j=0;j<n;j++){
				printf("%d",a[j][i]);
				if(j < n -1 ){
					printf(" ");
				}
			}
			printf(" \n");
		}
	return 0;
}

// ==================== Program 4 ====================
#include <stdio.h>

int main(){
	int rows,cols,i,j;
	int a[10][10];
	int flag = 1;

	printf("Enter no of rows, columns: ");
	scanf("%d %d ", &rows , &cols);

	printf("Enter elements of matrix:\n");
	for(i =0;i < rows;i++){
		for(j=0;j<cols;j++)
			{
				scanf("%d",&a[i][j]);
			}
	}
	if (rows != cols ){
		printf("Matrix must be square matrix\n");
		return 0;
	}
	for(i=0;i<rows;i++){
		for(j=i + 1 ;j<cols;j++){
			if(a[i][j] != 0){
				flag = 0;
				break;
			}
		}
	}
	if (flag == 1){
		printf("Lower triangular matrix\n");
	}else{
		printf("Not a lower triangular matrix\n");
	}
	return 0;
}



