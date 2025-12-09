#include<stdio.h>

void reversestr(char *s,int start,int end)
{
	char c;
	int st,en;

	st = start;
	en = end;

	while(st < en)
	{
		c = s[st];
		s[st] = s[en];
		s[en] = c;

		++st;
		--en;
	}

}

main()
{
	char c;
	char s[100];
	int i= 0,st=0,n;

	printf("\n Enter The string : ");

	scanf("%c",&c);

	while(c !='\n')
	{
		s[i] =c;
		scanf("%c",&c);
		++i;
	}

	s[i] = '\0';

	printf("\nThe entered string is : %s",s);


	reversestr(s,0,i-1);

	for(n= 0;n<=i;n++)
	{
		if((s[n] == ' ')||(s[n] == '\0'))
		{
			reversestr(s,st,n-1);
			st = n+1;
		}
	}

	printf("\nThe reversed string is : %s",s);


}