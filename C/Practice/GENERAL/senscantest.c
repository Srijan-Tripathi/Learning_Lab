#include<stdio.h>

main()
{
	char a[100][50];
	int k;
	
	k=0;
	do
	{
		scanf("%s",&a[k]);			
		++k;
		printf("s=%s",a[k-1]);
	}while(a[k-1][0] !='\n');
}