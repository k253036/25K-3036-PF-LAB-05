#include<stdio.h>

int main()
{
	int amount;
	int limit=500;
	printf("Enter the amount you want to withdraw. \n");
	scanf("%d", &amount);
	
	if(amount<=limit && amount%20==0)
	{
		printf("Withdrawal approved. \n");
	}
	else
	{
		printf("Withdrawal denied. \n");
	}
	return 0;
}
