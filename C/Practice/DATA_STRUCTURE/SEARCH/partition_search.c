#include<stdio.h>
#include<stdlib.h>

int partition(int **a,int start,int end)
{
	int hold,i,j,temp;
	i = start -1;
	hold = (*a)[end];

	for(j=start;j< end;j++)
	{
		if ((*a)[j] < hold)
		{
			i = i+1;
			temp = (*a)[j];
			(*a)[j] = (*a)[i];
			(*a)[i]= temp;
		}
	}

	(*a)[end] = (*a)[i +1];
	(*a)[i+1] = hold;

	return i +1;
}

int psearch(int **a,int start, int end , int search_no)
{
	int k;
	if (start >=end)
		return start;
	k = partition(a,start,end);
	
	if(k == search_no)
		return (*a)[k];
	else if (search_no < k)
		psearch(a,start,k -1,search_no);
	else
		psearch(a,k+1,end,search_no);
	
}
main()
{
	int *array,i,n,k;

	printf("\nEnter how many elements : ");
	scanf("%d",&n);

	array = (int *)malloc(sizeof(int) *n);

	for(i = 0;i < n ; i++)
		array[i] = (int)malloc(sizeof(int));

	for(i= 0;i < n;i++)
	{
		printf("\n Enter %d element :",i+1);
		scanf("%d",&array[i]);
	}

	printf("\n The elements are \n");

	for(i= 0;i < n;i++)
		printf("\n The %dth element is %d ",i+1,array[i]);

	printf("\nEnter the element no for search : ");
	scanf("%d",&k);

	if(k > n-1 || k <0)
		printf("\nElement out of the range\n");
	else
		printf(" The %d th element is %d",k,psearch(&array,0,n-1,k-1));
}


	
		
