#include<stdio.h>

int in_delete(char c,char *delet)
{
	int i=0;
	
	while(delet[i] !='\0')
	{
		if(c == delet[i])
			return 1;
			
		++i;
	}
	return 0;
}

void removeChars(char *str, char *delet)
{
	int dest,src;

	dest = 0;
	src = 0;

	while(str[src])
	{
		if(in_delete(str[src],delet) != 1) // instead of this this function we can use hash
		{
			str[dest] = str[src];
			++dest;
	
		}
		++src;

		
	}

	str[dest] = '\0';


}

main()
{
	char s[] = "Srijan Tripathi";
	char c[3] ={'i','a','\0'};

 	removeChars(s,c);

	printf("%s",s);
}
