#include<stdio.h>

int main()
{
	int age;
	printf("What is your age?\n");
	scanf("%d", &age);
	if(age>=0&&age<=12)
	{
		printf("Child \n");
	}
	else
	{
		if(age>=13&&age<=19)
		{
			printf("Teenager \n");
		}
		else
		{
			if(age>=20&&age<=59)
			{
				printf("Adult");
			}
			else
			{
				if(age>=60)
				{
					printf("Senior \n");
				}
				else
				{
					printf("Invalid Input \n");
				}
			}
		}
	}
	return 0;
}
