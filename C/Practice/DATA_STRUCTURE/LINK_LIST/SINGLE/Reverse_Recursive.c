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

struct LinkNode * Reverse(struct LinkNode **Root)
{
	struct LinkNode *Ptr1,*Ptr2,*Ptr3;
	
	if(*Root == NULL)
		return NULL;
	else
	{
		Ptr2 = (*Root)->Next;
		Ptr1=Reverse(&Ptr2);
		
		if(Ptr1 !=NULL)
		{
			Ptr3 = Ptr1;
			while(Ptr3->Next !=NULL)
				Ptr3 = Ptr3->Next;
			Ptr3->Next = *Root;
			(*Root)->Next = NULL;
			return Ptr1;
			
			
		}
		else
		 	return *Root;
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
	Root=Reverse(&Root);
	Display(Root);
}