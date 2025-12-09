#include<stdio.h>
#include<stdlib.h>

struct LinkNode
{
	int Data;
	struct LinkNode *Next;
};

void InsertStart(struct LinkNode **Root,int Info)
{
	struct LinkNode *Temp , *Ptr;
	
	Temp = (struct LinkNode *)malloc(sizeof(struct LinkNode));
	
	Temp->Data = Info;
	Temp->Next = *Root;
	*Root = Temp;
}

void Append(struct LinkNode **Root,int Info)
{
	struct LinkNode *Temp,*Ptr;
	
	Temp = (struct LinkNode *)malloc(sizeof(struct LinkNode));
	Temp->Data = Info;
	Temp->Next = NULL;

	if (*Root ==NULL)
		*Root = Temp;
	else
	{
		Ptr = *Root;
		
		while(Ptr->Next !=NULL)
			Ptr = Ptr->Next;
		Ptr->Next = Temp;
	}
}

struct LinkNode * Delete(struct LinkNode **Root)
{
	struct LinkNode *Hold;
	
	if (*Root == NULL)
		Hold = NULL;
	else
	{
		Hold = *Root;
		*Root = (*Root)->Next;
	}
	
	return Hold;
}

void Display(struct LinkNode *Root)
{
	struct LinkNode * Ptr;

	Ptr = Root;
	
	printf("\n ======================================= \n");	

	while(Ptr !=NULL)
	{
		printf("\n %d",Ptr->Data);
		Ptr = Ptr->Next;
	}
}
main()
{
	struct LinkNode *Root;
	Root = NULL;

	InsertStart(&Root,1);
	InsertStart(&Root,2);
	InsertStart(&Root,3);
	InsertStart(&Root,4);
	Display(Root);
	Append(&Root,5);
	Display(Root);
	Delete(&Root);
	Display(Root);
}