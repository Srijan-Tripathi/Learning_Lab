#include<stdio.h>
#include<stdlib.h>

size_t Mystrlen(const char *s)
{
	size_t n;

	for(n=0;*s;++s,++n);

	return n;

}


char * Mystrcpy(char *dest, const char *src)
{
	for(;*dest =*src;++dest,++src);

	return dest;
}

int Mystrcmp(const char *s1, const char *s2)
{
	for(;*s1 && *s2 && *s1 == *s2;++s1,++s2);

	return *s1-*s2;

}

char * Mysubstr(char *dest, char *src, int position, int length)
{
	int i;
	char *hold;

	hold = dest;

	for(i=0;i<length;*hold = *(src +position+i),++hold,++i);

	*hold = '\0';

	return dest;
}

char * Mystrdup(const char *s)
{
	char *dest;

	dest = (char *)malloc(sizeof(char)* Mystrlen(s));

	if(dest == NULL)
		return NULL;

	Mystrcpy(dest,s);

	return dest;
}

main()
{
	char c[] = "Srijan Tripathi";
	char d[100];

	printf("\n The length is %d",Mystrlen(c));

	Mystrcpy(d,c);

	printf("\n d = %s",d);

	printf("\n The Comparison %d ",Mystrcmp(c,"Srijan Tripathn"));

	printf("\n The Substring %s",Mysubstr(d,c,7,4));

	printf("\n The Stringdup is %s",Mystrdup(d));
}