#include<stdio.h>
#include<stdlib.h>

struct treenode
{
	int data;
	struct treenode *left;
	struct treenode *right;
};

struct stacknode
{
	struct treenode *store;
	int status;
	struct stacknode *next;
};

void push(struct stacknode **root,struct treenode *info,int stat)
{
	stacknode *temp;

	temp = (stacknode *)malloc(sizeof(stacknode));
	temp->store = info;
	temp->status = stat;

	temp->next = *root;
	*root = temp;
}

struct stacknode * pop(struct stacknode **root)
{
	struct stacknode *hold;

	hold = *root;
	if ( *root !=NULL)
		*root = (*root)->next;
	return hold;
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

void postorder(struct treenode *root)
{
	struct treenode *ptr;
	struct stacknode *stack_root,*top;

	stack_root = NULL;
	ptr=root;

	do
	{

		while(ptr !=NULL)
		{
			push(&stack_root,ptr,1);
			ptr = ptr->left;
		}

		top = pop(&stack_root);

		while(top != NULL)
		{
			ptr = top->store;

			if (ptr->right != NULL && top->status !=2)
			{
				push(&stack_root,ptr,2);
				ptr = ptr->right;
				break;
			}

			printf("\n%d",ptr->data);
			top = pop(&stack_root);

		}
	}while(ptr !=NULL && top !=NULL);

}

main()
{
	int n;
	struct treenode *root_tree;

	root_tree = NULL;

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

	printf("\n================ POST ====================\n");
	postorder(root_tree);
	printf("\n==========================================\n");
}










