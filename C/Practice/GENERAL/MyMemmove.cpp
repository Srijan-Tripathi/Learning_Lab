#include<stdio.h>

void * Mymemmove(void *dest, const void *src, size_t n)
{
	int i=0;
	char *s,*t;

	s = (char*)src;
	t = (char *)dest;

	while(i <n)
	{
		*t = *s;
		++t;
		++s;
		++i;

	}

	return dest;
}

main()
{
	int i=4,j=5;

	printf("\nBefore move i = %d j = %d",i,j);

	Mymemmove(&i,&j,sizeof(int));

	printf("\nBefore move i = %d j = %d",i,j);

}

