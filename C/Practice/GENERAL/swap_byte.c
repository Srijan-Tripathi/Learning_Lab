#include<stdio.h>

main()
{
	char c,c1,c2;
	scanf("%c",&c);
	printf("\n%X",c);
	
	c1= c & 0x0F;
	c2= c & 0xF0;
	
	printf("\n%X",c1);
	printf("\n%X",c2);
	
	c1= c1<<4;
	c2 = c2 >>4;
	c=c1|c2;

	printf("\n%c",c);

}