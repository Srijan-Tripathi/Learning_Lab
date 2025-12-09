#include<stdio.h>
#include<stdlib.h>

struct DoubleCircularNode
{
	int Data;
	struct DoubleCircularNode *Right;
	struct DoubleCircularNode *Left;
};

void Append(struct DoubleCircularNode **Root,int Value)
{
	DoubleCircularNode *Temp;
	
	Temp = (DoubleCircularNode *)malloc(sizeof(DoubleCircularNode));
	Temp->Data = Value;
	
	if(*Root ==NULL)
	{
		*Root = Temp;
		Temp->Right = Temp;
		Temp->Left = Temp;
	}
	else
	{
		(*Root)->Left->Right = Temp;
		Temp->Left = (*Root)->Left;
		Temp->Right = *Root;
		(*Root)->Left = Temp;	
	}	
}

void Display(struct DoubleCircularNode *Root)
{
	struct DoubleCircularNode *Ptr;

	printf("\n-----------------------------------------------------------\n");
	
	if(Root !=NULL)
	{
		printf(" %d ",Root->Data);

		Ptr = Root->Right;

		while(Ptr !=Root)
		{
			printf(" %d",Ptr->Data);
			Ptr = Ptr->Right;
		}
	}
	

	printf("\n-----------------------------------------------------------\n");
}

struct DoubleCircularNode * Delete_Front(struct DoubleCircularNode ** Root)
{
	struct DoubleCircularNode *Temp;
	
	if(*Root == NULL)
		return NULL;

	Temp = (*Root)->Right;

	if((*Root)->Right == *Root)
		*Root =NULL;
	else
	{
		(*Root)->Right->Left = (*Root)->Left;
		(*Root)->Left->Right = (*Root)->Right;
		*Root = (*Root)->Right;
	}
	return Temp;
}	


main()
{
	struct DoubleCircularNode *Root;
		
	Root =NULL;

	Append(&Root,1);
	Display(Root);
	Append(&Root,2);
	Display(Root);
	Append(&Root,3);
	Display(Root);
	Append(&Root,4);
	Display(Root);
	Delete_Front(&Root);
	Display(Root);
	Delete_Front(&Root);
	Display(Root);
	Delete_Front(&Root);
	Display(Root);
	Delete_Front(&Root);
	Display(Root);
	Delete_Front(&Root);
	Display(Root);
	Append(&Root,1);
	Display(Root);
	Append(&Root,2);
	Display(Root);
	Append(&Root,3);
	Display(Root);
	Append(&Root,4);
	Display(Root);
}



