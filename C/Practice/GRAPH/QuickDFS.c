#include<stdio.h>
#include<stdlib.h>

void DFS(int **Adjacent,int *status,int NodeNo,int MaxNode)
{
	int i;

	status[NodeNo] =1;
	
	printf(" %d ",NodeNo+1);	

	for(i= 0;i<MaxNode;i++)
	{
		if((Adjacent[NodeNo][i] == 1) && (status[i] == 0))
			DFS(Adjacent,status,i,MaxNode);
		
	}

	status[NodeNo] =2;
}

main()
{
	int n,i,j;
	int **Adjacent;
	int *status;
	
	printf("\n Enter How many nodes : ");
	scanf("%d",&n);

	Adjacent = (int **)calloc(sizeof(int *),n);
	
	for(i=0;i<n;i++)
		Adjacent[i] = (int *)calloc(sizeof(int),n);

	status = (int *)calloc(sizeof(int),n);


	printf("\n Enter vertices for edges From To ");
	scanf("%d%d",&i,&j);

	while((i >0) && (j >0))
	{
		Adjacent[i-1][j-1] = 1;
		printf("\n Enter vertices for edges From To ");
		scanf("%d%d",&i,&j);
	}

	for(i=0;i<n;i++)
	{
		if(status[i] == 0)
		{
			printf("\n");
			DFS(Adjacent,status,i,n);
		}
	}

	
}