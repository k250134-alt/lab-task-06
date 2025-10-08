#include<stdio.h>
int main()
{
	int n,num,firstdigit,lastdigit,i,sum=0;
	printf("Enter how many digits of the number you will enter:");
	scanf("%d",&n);
	printf("Enter your number:");
	scanf("%d",&num);
	lastdigit=num%10;
	printf("last digit = %d",lastdigit);
	for(i=1;i<=n-1;i++)
	{
		num=num/10;
		
	}
	firstdigit=num;
	printf("\nfirst digit = %d",firstdigit);
	sum=firstdigit+lastdigit;
	printf("\nThe sum = %d",sum);
	
	
}

