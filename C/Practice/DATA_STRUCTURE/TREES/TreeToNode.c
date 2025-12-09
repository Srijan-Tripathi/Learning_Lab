#include<stdio.h>
#include<stdlib.h>


struct doublenode
{
	int data;
	struct doublenode *next;
	struct doublenode *prev;
};

struct treenode
{
	int data;
	struct treenode *left;
	struct treenode *right;
};


struct doublenode * treetonode(struct treenode *troot, struct doublenode **dnode)
{

	struct doublenode *lpt,*rpt,*temp;

	if (troot == NULL)
		return NULL;

	temp = (struct doublenode *)malloc(sizeof(struct doublenode));
	temp->data = troot->data;


	lpt = treetonode(troot->left,dnode);

	if(lpt !=NULL)
	{
		lpt->next = temp;
		temp->prev = lpt;
	}
	else
	{
		if(*dnode == NULL)
			*dnode = temp;
		else
		{
			(*dnode)->next = temp;
			temp->prev = *dnode;
		}
	}

	rpt = treetonode(troot->right,&temp);

	if(rpt !=NULL)
	{
		rpt->next =NULL;
		return rpt;
	}
	else
	{
		temp->next = NULL;
		return temp;
	}
}

void search(struct treenode *root,struct treenode **paptr,struct treenode **ptr,int info)
{
	struct treenode *loc, *paloc;

	loc = root;
	paloc = NULL;

	while(loc != NULL)
	{
		if(loc->data == info)
			break;
		else if (info <loc->data)
		{
			paloc = loc;
			loc = loc->left;
		}
		else
		{
			paloc = loc;
			loc = loc->right;
		}
	}

	*paptr = paloc;
	*ptr = loc;
}

void insert(struct treenode **root,int info)
{
	struct treenode *temp,*ptr,*paptr;

	search(*root,&paptr,&ptr,info);

	if (ptr !=NULL)
		printf("\n element is already there \n");
	else
	{
		temp = (struct treenode *)malloc(sizeof(struct treenode));
		temp->data = info;
		temp ->left =NULL;
		temp->right = NULL;

		if (paptr ==NULL)
			*root = temp;
		else
		{
			if (info < paptr ->data)
				paptr->left = temp;
			else
				paptr->right = temp;
		}
	}
}

void display(struct treenode *root)
{
	if (root ==NULL)
		return;

	printf("\n%d",root->data);
	display(root->left);
	display(root->right);
}

void display_list(struct doublenode *root)
{
		struct doublenode *ptr;

		ptr = root;

		while(ptr!=NULL)
		{
			printf(" %d ",ptr->data);
			ptr = ptr->next;
		}
}


main()
{
	int n;
	struct treenode *root_tree;
	struct doublenode *root_double,*hld;

	root_tree = NULL;
	root_double =NULL;

	printf("\n Enter element [negetive to stop] : ");
	scanf("%d",&n);

	while(n >=0)
	{
		insert(&root_tree,n);
		printf("\n========================================\n");
		display(root_tree);
		printf("\n========================================\n");
		printf("\n Enter element [negetive to stop] : ");
		scanf("%d",&n);
	}

	treetonode(root_tree,&root_double);

	printf("\n\n");
	display_list(root_double);


}


