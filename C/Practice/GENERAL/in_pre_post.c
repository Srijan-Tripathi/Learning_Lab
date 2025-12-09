#include<stdio.h>
#include<stdlib.h>

struct stacknode
{
	char data;
	struct stacknode *next;
};

void push(struct stacknode **root,char info)
{
	struct stacknode *temp;
	
	temp = (struct stacknode *)malloc(sizeof(struct stacknode));
	temp->data = info;
	temp->next = *root;
	*root = temp;
}

struct stacknode * pop(struct stacknode **root)
{
	struct stacknode *temp;

	temp = *root;
	if(*root != NULL)
		*root = (*root)->next;
	return temp;
} 

int relprec(char a,char b)
{
	int pa,pb;

	if(a=='*'||a=='/')
		pa = 2;
	else
		pa =1;

	if(b=='*'||b=='/')
		pb = 2;
	else
		pb =1;

	if (pa >= pb)
		return 1;
	
	return 0;
}

void in_post(char in[],int n)
{
	int i,j,pr;
	char *p,c;
	struct stacknode *root,*hold;
		

	p = (char *)malloc(sizeof(char)*n);
	root =NULL;

	j=0;
	push(&root,'(');
	in[n] = ')';	

	for(i = 0;i<=n;i++)
	{
		c = in[i];
		
		if(c !='*' && c !='/' && c !='-' && c !='+')
		{
			if(c == '(')
				push(&root,'(');

			else if (c== ')')
			{
				
				hold = pop(&root);

				while(hold !=NULL && hold->data !='(')
				{
					p[j++] = hold->data;
					hold = pop(&root);
				}
			}
			else
				p[j++] = c;
		}
		else
		{
			hold = pop(&root);
			while(hold !=NULL && hold->data !='('&& relprec(c,hold->data) ==0)
			{
					p[j++] = hold->data;
					hold = pop(&root);
			}
			
			if(hold !=NULL && hold->data !='(')
				push(&root,hold->data);
			
			push(&root,c);
		}

	}

	p[j] = '\0';
	
	printf("\n");
	printf("%s",p);
}

main()
{
	char s[100],c;
	int i;

	scanf("%c",&c);
	i=0;

	while(c !='\n')
	{
		s[i++] = c;
		scanf("%c",&c);
	}

	in_post(s,i);
}			
