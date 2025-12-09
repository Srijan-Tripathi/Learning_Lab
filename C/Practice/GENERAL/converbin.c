#include<stdio.h>
#include<math.h>

main()
{
	int len,i,inp,inp1;
	char *c,s;
	
	len = sizeof(int);
	

	printf("\n Enter the number : ");
	scanf("%d",&inp);
	printf("\n%X\n",inp);
	
	for(i=0;i<len*8;i++)
	{
		inp1 = (inp>>i);
		c = (char *)&inp1;
		s = *c;
		s = s&0x01;
		printf("%x",s); 
	}
		
}
	