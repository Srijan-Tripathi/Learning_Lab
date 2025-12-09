#include<stdio.h>

void converbin(int n,int currpos)
{
	int k;

	if(currpos >=32)
		return;

	k = n%2;

	converbin(n/2,currpos+1);

	printf("%d",k);
}

main()
{
	int n;

	printf("\n Enter the number : ");
	scanf("%d",&n);

	printf("\n The result is --- \n\n");

	converbin(n,0);
}