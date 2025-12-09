#include<stdio.h>
#include<stdlib.h>

struct traverse_node
{
	int color;
	int parent;
	int distance;
};

struct traverse_node *status;

struct queue_node
{
	int node_no;
	struct queue_node *next;
};

struct queue
{
	struct queue_node *front;
	struct queue_node *rear;
};


void enqueue(struct queue **root,int value)
{
	struct queue_node *temp;
	
	temp = (struct queue_node *)malloc(sizeof(queue_node));
	temp->node_no = value;
	temp->next = NULL;

	
	if(*root == NULL)
	{
		(*root) = (struct queue *)malloc(sizeof(queue));
		(*root)->front = temp;
		(*root)->rear = temp;
	}
	else
	{
		(*root)->rear->next = temp;
		(*root)->rear = temp;
	}
}

struct queue_node * dequeue(struct queue **root)
{
	struct queue_node *temp;

	if(*root ==NULL)
		return NULL;

	temp = (*root)->front;

	if((*root)->front !=(*root)->rear)	
		(*root)->front = (*root)->front->next;
	else
	{
		(*root)->front = NULL;
		(*root)->rear = NULL;
		
		*root = NULL;
	}
	
	return temp;
}


void BFS(int **vertex,int start,int n)
{
	int i;
	struct queue *root;
	struct queue_node *hold;

	root = NULL;

	if(status[start].color < 0)
	{
		printf("\n%d",start+1);
	
		status[start].color =0;
		status[start].parent = 0;
		status[start].distance = 0;
	}

	

	for(i=0;i<n;i++)
	{
		if((vertex[start][i] ==1)&&(status[i].color < 0))
		{	
			
			status[i].color =0;
			status[i].parent = start;
			status[i].distance = status[i].distance + 1;

			printf(" %d ",i+1);
			enqueue(&root,i);
		}
	}

	hold = dequeue(&root);

	while(hold != NULL)
	{	
		BFS(vertex,hold->node_no,n);
		hold = dequeue(&root);
	}

	status[start].color = 1;
	

		
}	

main()
{
	int **vertex;
	int i,j,n;

	printf("\n How many nodes : ");
	scanf("%d",&n);

	vertex = (int **)malloc(sizeof(int *)*n);

	for(i = 0;i<n;i++)
		vertex[i] = (int *)calloc(sizeof(int) ,n);

	status = (struct traverse_node *)malloc(sizeof(traverse_node)*n); 

	printf("\n Enter start and end vertices :");
	scanf("%d%d",&i,&j);

	while(i > 0 && j > 0)
	{
		vertex[i-1][j-1] = 1;
		
		printf("\n Enter start and end vertices :");
		scanf("%d%d",&i,&j);
	}

	for(i=0;i<n;i++)
	{
		status[i].color = -1;
		status[i].parent = -1;
		status[i].distance = -1;
	}

	BFS(vertex,0,n);

	
}


	
	
