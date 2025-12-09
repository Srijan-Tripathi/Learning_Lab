#include<stdio.h>
#include<stdlib.h>

int a[100];
char pnt[100];



void Permutation(char *s,int n,int m,int sr)
{
	int i;

	if(m == n-1)
	{
		pnt[m]=s[sr];
		pnt[n] = '\0';
		printf("\n %s",pnt);
		return;
	}
	
	pnt[m]=s[sr];
	a[sr]=1;

	for(i=0;i<n;i++)
	{
		if(a[i] ==0)
		{
			Permutation(s,n,m+1,i);
		}
	}
	a[sr] =0;
}

void Permute(char *s,int n)
{
	int i;
	
	for(i = 0;i <n ;i++)
		Permutation(s,n,0,i);
}

main()
{
	char c,s[100];
	int n = 0;

	scanf("%c",&c);
	while(c !='\n')
	{
		s[n]=c;
		++n;
		scanf("%c",&c);
	}
	Permute(s,n);
}	