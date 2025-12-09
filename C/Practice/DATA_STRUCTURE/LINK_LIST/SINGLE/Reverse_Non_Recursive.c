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

void Reverse(struct LinkNode **Root)
{

	struct LinkNode *Ptr1,*Ptr2;
	
	if (*Root != NULL && (*Root)->Next !=NULL)
	{
		Ptr1= (*Root)->Next;
		Ptr2=*Root;
		
		while(Ptr1 !=NULL)
		{
			Ptr2->Next = Ptr1->Next;
			Ptr1->Next = *Root;
			*Root = Ptr1;
			Ptr1=Ptr2->Next;
			
		}
	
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
	Reverse(&Root);
	Display(Root);
}