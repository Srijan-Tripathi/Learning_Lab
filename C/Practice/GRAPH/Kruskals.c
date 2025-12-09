#include<stdio.h>
#include<stdlib.h>

struct queue_node
{
	int weight;
	int from ;
	int to;
	struct queue_node *next;
};

struct set_node
{
	int no;
	struct set_node *next;
};

struct set_list_node
{
	struct set_node *start;
	struct set_list_node *next;
};

void enqueue(struct queue_node **root,int w,int f,int t)
{
	struct queue_node *temp,*ptr,*paptr;
	
	temp = (struct queue_node *)malloc(sizeof(struct queue_node ));
	temp->weight = w;
	temp->from = f;
	temp->to = t;

	if(*root == NULL)
	{
		temp->next = NULL;
		*root = temp;
	}
	else
	{
		
		paptr = *root;
		ptr = paptr->next;

		while(ptr !=NULL && ptr->weight > w)
		{
			paptr = ptr;
			ptr = ptr->next;
		}

		temp->next = ptr;
		paptr->next = temp;
	}
}

struct queue_node * dequeue(struct queue_node **root)
{
	struct queue_node *hold;
	
	if(*root == NULL)
		return NULL;

	hold = *root;
	(*root) = (*root)->next;
	
	return hold;
}

void insert(struct set_list_node **root,int n)
{
	struct set_list_node *temp;
	struct set_node *temp1;

	temp = (struct set_list_node *)malloc(sizeof(struct set_list_node));
	temp1 = (struct set_node *)malloc(sizeof(struct set_node));

	temp1->no = n;
	temp1->next = NULL;
	temp->start = temp1;
	
	temp->next =*root;
	*root = temp;
}

void initialize(struct set_list_node **root,int n)
{
	int i;
	
	for(i=0;i <n ;i++)
		insert(root,i);
	
}

int search(struct set_node *root,int v)
{
	struct set_node *ptr;
	
	ptr = root;

	while(ptr !=NULL)
	{
		if(ptr->no == v)
			return 1;
		ptr = ptr->next;
	}
	return 0;
}

struct set_list_node * cut_set(struct set_list_node *root,int v)
{
	struct set_list_node *ptr;
	int i;

	ptr = root;

	while(ptr !=NULL)
	{
		i = search(ptr->start,v);
		if (i== 1)
			return	ptr; 
		ptr = ptr->next;			
	}	
}

void merge(struct set_list_node **root,int frm,int to1)
{
	struct set_list_node *f,*t,*ptr1,*v;
	struct set_node *hold,*ptr;

	f = cut_set(*root,frm);
	v = cut_set(*root,to1);

	hold = v->start;
	
	ptr1= *root;

	while(ptr1->next !=v)
		ptr1 = ptr1->next;

	ptr1->next = v->next;
	

	ptr = f->start;

	while(ptr->next !=NULL)
		ptr = ptr->next;

	ptr->next = hold;	


}

void kruskal(int **vertex,int node_no)
{
	int i,j,ncnt;
	struct queue_node *root,*temp;
	struct set_list_node *list_root; 
	
	root = NULL;
	list_root = NULL;
	ncnt = 1;

	for(i = 0; i< node_no;i++)
	{
		for(j=0;j<node_no;j++)
		{
			enqueue(&root,vertex[i][j],i,j);
		}
	}	

	initialize(&list_root,node_no);
	while(ncnt < node_no)
	{
		temp = dequeue(&root);
		
		if(temp !=NULL)
		{
			if(cut_set(list_root,temp->from) != cut_set(list_root,temp->to))
			{
				++ncnt;
				printf("\n Edge from %d to %d ",temp->from,temp->to);
				merge(&list_root,temp->from,temp->to);
			}
		}
		else
			break;					
	}
}
 
	
main()
{
	int **vertex;
	int i,j,n;
	FILE *fp;

	fp = fopen("Graph_cycle.txt","r");
	fscanf(fp,"%d",&n);

	vertex = (int **)malloc(sizeof(int *)*n);

	for(i=0;i<n;i++)
		vertex[i]= (int *)calloc(sizeof(int),n);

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

	kruskal(vertex,n);

}