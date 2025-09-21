#include<stdio.h>

int main()
{
	int num1, num2, max;
	printf("Enter two numbers: \n");
	scanf("%d %d", &num1, &num2);
	//using ternary operator
	max = (num1>num2)? num1 : num2;
	
	printf("The maximum of %d and %d is %d.\n", num1, num2, max);
	
	return 0;
}
