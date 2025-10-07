#include<stdio.h>
int main()
{
	int number,i;
	for(i=1;i<=10;i++)
	{
		printf("Enter a number:");
		scanf("%d",&number);
		if(number%7==0)
		{
			printf("%d is divisible by 7\n",number);
		}
	}
}
