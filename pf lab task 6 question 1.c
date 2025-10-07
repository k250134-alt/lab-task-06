#include<stdio.h>
int main()
{
	int i,n;
	printf("From where do you want to start your countdown:");
	scanf("%d",&n);
	for(i=n;i>=1;i--)
	{
		printf("%d",i);
		printf("\n");
	}
	
}
