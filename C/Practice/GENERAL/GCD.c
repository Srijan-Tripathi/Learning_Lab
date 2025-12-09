#include<stdio.h>

main()
{
	int a,b,big,smal,rem1;	

	printf("Enter the numbers : ");
	scanf("%d%d",&a,&b);

	big = (a>b) ? a:b;
	smal= (a>b) ? b:a;

	rem1 = big%smal;

	while(rem1 >1)
	{
		big = smal;
		smal = rem1;
		rem1 = big%smal;
	}

	if (rem1 == 0)
		printf("\n %d",smal);
	else
		printf("\n 1");
}