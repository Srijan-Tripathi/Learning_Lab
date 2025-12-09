#include<stdio.h>
#include<math.h>

int binarr[100];

int NoOfOnes(int n)
{
	int a,b,no;

	no =0;
	a = n;

	while(a > 0)
	{
		++no;
		b = a -1;
		a = a &b;
	}

	return no;
}

int BinString(int n)	
{
	float a;
	int b,c,d,e;

	c = n;

	while(c >0)
	{
		d= c &(c-1);
		e = c-d;
		a = log10((double)e)/log10((double)2);
		b =a;
		//printf("\n %d ",b);
		binarr[b] =1;
		c =d;
	}
	return b;
}

main()
{
	int n,i,k;

	printf("\n Enter the number : ");
	scanf("%d",&n);
	k= BinString(n);
	printf("\n");
	for(i = k;i>=0;i--)
		printf(" %d ",binarr[i]);
	//printf("\n The number of ones in number %d is %d",n,NoOfOnes(n));
}