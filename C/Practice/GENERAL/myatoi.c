#include<stdio.h>

main()
{
	char c;
	int k;

	k=0;
	
	printf("\nEnter the number : ");
	scanf("%c",&c);

	while(c!='\n')
	{
		k = k*10 + (c -'0');
		scanf("%c",&c);
	}

	printf("%d",k);
}