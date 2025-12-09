#include<stdio.h>
#include<stdlib.h>

main()
{
	int **vertex;
	int no,i,j,k,n,status;

	printf("\n How many nodes : ");
	scanf("%d",&n);

	vertex = (int **)malloc(sizeof(int *)*n);

	for(i = 0;i<n;i++)
		vertex[i] = (int *)calloc(sizeof(int) ,n);

	
	printf("\n Enter start and end vertices :");
	scanf("%d%d",&i,&j);

	while(i > 0 && j > 0)
	{
		vertex[i-1][j-1] = 1;
		
		printf("\n Enter start and end vertices :");
		scanf("%d%d",&i,&j);
	}

	
	no =0;
	status =1;

	while(no < n-1 && status ==1)
	{	
		status =0;
		printf("\n -------------- Step %d --------------\n",no);
		
		for(i = 0;i <n ;i++)
		{
			printf("\n");
			for(j =0;j<n;j++)
			{	
				for(k =0;k<n;k++)
				{
					if(vertex[i][j] == 0 &&(vertex[i][k] && vertex[k][j]))
					{
						status =1;
						vertex[i][j] = 1;
					}
				}
				printf(" %d ",vertex[i][j]);
			}
		}
		++no;
		printf("\n");
	}
}
			



	
	
