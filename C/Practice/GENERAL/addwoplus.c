#include<stdio.h>

main()
{
	int a,b,c,sum,car,tem,len,i;

	printf("\nEnter the numbers : ");
	scanf("%d%d",&a,&b);

	c=0;
	car = 0;
	len = 8*(sizeof(int));
	
	for(i=0;i<len;i++)
	{
		tem = (a>>i)^(b>>i);
		sum = car^tem;
		car = ((a>>i)&(b>>i))|(car&tem);
		c = c|(sum<<i);	
	}

	printf("\n%d",c);
}
	