#include<stdio.h>

int main()
{
	char color;
	printf("Enter light color: (R, Y, G) \n");
	scanf("%c", &color);
	
	if(color=='R'||color=='r')
	{
		printf("Stop.\n");
	}
	else
	{
		if(color=='Y'||color=='y')
		{
			printf("Caution.\n");
		}
		else
		{
			if(color=='G'||color=='g')
			{
				printf("Go.\n");
			}
			else
			{
				printf("Invalid Color.\n");
			}
		}
	}
	return 0;
}
