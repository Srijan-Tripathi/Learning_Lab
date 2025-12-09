#include<stdio.h>

void reverse(char *a,int start,int end)
{
	int s,e;
	char t;
	s = start;
	e = end;

	while(s < e)
	{
		t = a[s];
		a[s] = a[e];
		a[e] = t;
		
		++s;
		--e;
	}
}

int spaceno(char *a,int k,int i)
{
	int j;

	for(j=k;j<=i;j++)
	{
		if(a[j] == ' ')
			return j;
	}
	
	return -1;	
	
}

main()
{
	char a[100],c;
	int i,k,k1;
	
	i=0;
	scanf("%c",&c);

	while(c !='\n')
	{
		a[i] = c;
		i++;
		scanf("%c",&c);
	}

	a[i] = '\0';

	printf("\n Entered string : %s",a);

	reverse(a,0,i-1);

	printf("\n After reversion : %s",a);

	k = -1;
	k1 = spaceno(a,k,i-1);

	while( k1 > k)
	{
		reverse(a,k+1,k1-1);
		k = k1;
		k1 = spaceno(a,k+1,i-1);
	}	
	
	reverse(a,k+1,i-1);
	printf("\n final : %s",a);
}