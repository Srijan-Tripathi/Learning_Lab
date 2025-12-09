#include<stdio.h>

int maxsum(int *a,int start,int end)
{
	int mid,leftmax,rightmax,tot;

	if (start > end)
		return 0;
	if (start == end)
		return a[start];

	mid = (start + end)/2;

	
	
	
}	
main()
{
	int *a;
	int i,n;

	printf("Enter how many elements: ");
	scanf("%d",&n);

	a = (int *)malloc(sizeof(int)*n);
	
	for(i=0;i<n;i++)
	{
		printf("\n Enter %d element : "i+1);
		scanf("%d",&a[i]);
	}
}