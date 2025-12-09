#include<stdio.h>

char a[8] = {'i','v','x','l','c','d','m'}; 

void EngToRom(int n,int stat)
{
	int k;

	if(n <= 0)
		return;

	EngToRom(n/10,stat+2);

	k = n%10;

	if(k == 9)
		printf("%c%c",a[stat+2],a[stat]);

	else if((k < 9) && (k >=5))
	{
		printf("%c",a[stat+1]);	
		k = k-5;

		while(k > 0)
		{
			printf("%c",a[stat]);
			k = k-1;
		}
		
	}
	else if(k ==4)
		printf("%c%c",a[stat],a[stat+1]);

	else if((k < 4) && (k >=1))	
	{
		while(k > 0)
		{
			printf("%c",a[stat]);
			k = k-1;
		}
	}
}

main()
{
	int no ;

	for(no = 0;no<3000;no++)
	{
		printf("\n The Roman Equivalent of %d is : ",no);
		EngToRom(no,0);
	}
}