#include<stdio.h>
int main()
{
	int i, firstnumber=0,secondnumber=1,next,terms;
	printf("How many terms of the series you want:");
	scanf("%d",&terms);
	for(i=1;i<=terms;i++)
	{
		next=firstnumber+secondnumber;
		firstnumber=secondnumber;
		secondnumber=next;
		printf(" %d",next);
	}
	
}
