#include<stdio.h>
#include<stdlib.h>

int cycle_detect(int **vertex,int *visit,int node_no,int start)
{
	int i;
	visit[start] = 1;
	
	for(i=0;i<node_no;i++)
	{	
		if(vertex[start][i] == 1)
		{
			if(visit[i]== 1)
				return 1;
			else
			{
				if(cycle_detect(vertex,visit,node_no,i) == 1)
					return 1;
			}
		}
	}

	visit[start] =2;
	return 0;
}

main()
{
	int **vertex,*visit;
	int i,j,n;
	FILE *fp;

	fp = fopen("Graph_cycle.txt","r");
	fscanf(fp,"%d",&n);

	vertex = (int **)malloc(sizeof(int *)*n);

	for(i=0;i<n;i++)
		vertex[i]= (int *)calloc(sizeof(int),n);

	visit = (int *)calloc(sizeof(int),n);

	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			fscanf(fp,"%d",&vertex[i][j]);
		}
	}
/*
	for(i=0;i<n;i++)
	{
		printf("\n");
		for(j=0;j<n;j++)
		{
			printf(" %d ",vertex[i][j]);
		}
	}		
*/
	for(j= 0;j<n;j++)
	{
		if(visit[j] == 0)
			i = cycle_detect(vertex,visit,n,j);
	}
	
	if(i == 1)
		printf("\n The graph contains cycle \n");
	else
		printf("\n The graph does not contain cycle \n");
	

}