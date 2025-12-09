#include<stdio.h>
#include<stdlib.h>

/*
main()
{
	int n,len,i,j,*m;
	char **c,s,t;

	len = sizeof(int);
	
	c= (char **)malloc(sizeof(char *)*len);
	m = (int *) malloc(sizeof(int)*len);

	printf("\n Enter the number : ");
	scanf("%d",&n);

	for(i=0;i<len;i++)
	{
		m[i] = (n>>i*8);
		c[i] = (char *)&m[i];
		//printf("\n%x",*c[i]);
	}

	for(i=len-1;i>=0;i--)
	{
		s = *(c[i]);
		printf("\n%x\n",s);
		for(j=0;j<8;j++)
		{
			t = s>>j;
			//t=t & 0x01;
			printf("%x",t);
		}
	}

}	

*/
main()
{
	int n,len,i,j,*m,k,k1;
	char *c,s;

	len = sizeof(int);
	
	
	m = (int *) malloc(sizeof(int)*len);

	printf("\n Enter the number : ");
	scanf("%d",&n);

	for(i=0;i<len;i++)
		m[i] = (n>>i*8);
		

	for(i=len-1;i>=0;i--)
	{
		k = m[i];
		
		for(j=0;j<8;j++)
		{
			k1= (k<<j);
			c = (char *)&k1;
			s = *c;
			s = s&0x01;
			printf("%x",s);
		}
	}

}			
		
		