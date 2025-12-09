#include<stdio.h>

main()
{
	int n,m;
	printf("\n Enter the number : ");
	scanf("%d",&n);
	
	m = n<<3;
	m -=n;

	printf("\n Result = %d",m);
} 
	