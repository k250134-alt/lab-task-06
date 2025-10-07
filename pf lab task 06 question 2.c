#include<stdio.h>
int main()
{
	int choice,n1,n2,i;
	float c=0.0,a;
	printf("Enter your choice:\n 1.for multiplication\n 2.for division\n");
	scanf("%d",&choice);
	if(choice==1)
	{
		printf("Enter number 1 and number 2:");
		scanf("%d %d",&n1,&n2);
		for(i=1;i<=n2;i++)
		c+=n1;
		printf("%.2f",c);
	}
	if(choice==2)
	{
		printf("Enter 2 numbers:");
		scanf("%d %d",&n1,&n2);
		if(n2==0)
			{
				printf("Error");
			}
		for(;n1>=n2;n1-=n2)
		{
			
			c++;
		}
		printf("%.2f",c);
	}
}
