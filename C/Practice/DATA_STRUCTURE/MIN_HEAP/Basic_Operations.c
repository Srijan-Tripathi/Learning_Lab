#include<stdio.h>
#include<stdlib.h>
#include<math.h>


struct MinHeap 
{
	int NodeCount;
	int MaxNode;
	int *Data;
};

void InitializeHeap(struct MinHeap **Root)
{
	struct MinHeap *Temp;
	
	Temp = (struct MinHeap *)malloc(sizeof(struct MinHeap));

	if(*Root == NULL)
	{
		
		Temp->NodeCount = 0;
		Temp->MaxNode = 10;
		Temp->Data = (int *) malloc(sizeof(int)*10);
		*Root = Temp;
	}
		
}

void Reinitialize_Heap(struct MinHeap **Root) 
{
	int *Hold,i;
	
	(*Root)->MaxNode = (*Root)->MaxNode*2;
	Hold = (int *)malloc(sizeof(int)*(*Root)->MaxNode);
	
	for(i = 0;i<(*Root)->NodeCount;i++)
		Hold[i] = (*Root)->Data[i];
	(*Root)->Data = Hold;
}

void Insert_Heap(struct MinHeap  *Root , int Value)
{
	float Parent;
	int Pos;

	Pos = Root->NodeCount;

	if(Root->MaxNode == Pos)
		Reinitialize_Heap(&Root);
	
	Parent = ceil(((float)Pos/2)-1.0);

	while(Parent >=0 && Root->Data[(int)Parent] > Value)
	{
		Root->Data[Pos]= Root->Data[(int)Parent];
		Pos = Parent;
		Parent = ceil(((float)Pos/2)-1.0);
	}
	
	Root->Data[Pos] = Value;
	Root->NodeCount +=1;	
}


int Delete_Heap(struct MinHeap **Root)
{
	int Hold,Last,Pos;

	if((*Root)->NodeCount == 0 )
		return -1;
	
	Last = (*Root)->Data[(*Root)->NodeCount -1];
	Hold = (*Root)->Data[0];
	(*Root)->NodeCount -=1;
	
	
	if((*Root)->NodeCount > 0)
	{
		Pos = 0;
		
		while(Pos*2 +2 <= (*Root)->NodeCount)
		{
			if (Last > (*Root)->Data[Pos*2 +1] && Last > (*Root)->Data[Pos*2 +2] )
			{
				if((*Root)->Data[Pos*2 +1] < (*Root)->Data[Pos*2 +2])
				{
					(*Root)->Data[Pos] = (*Root)->Data[Pos*2 +1];
					Pos = Pos*2 +1;
				}
				else
				{
					(*Root)->Data[Pos] = (*Root)->Data[Pos*2 +2];
					Pos = Pos*2 +2;
				}
			}
			else if (Last > (*Root)->Data[Pos*2 +1])
			{
				(*Root)->Data[Pos] = (*Root)->Data[Pos*2 +1];
				Pos = Pos*2 +1;	
			}
			else if (Last > (*Root)->Data[Pos*2 +2])
			{
				(*Root)->Data[Pos] = (*Root)->Data[Pos*2 +2];
				Pos = Pos*2 +2;	
			}
			else
			{
				(*Root)->Data[Pos]= Last;
				break;
				
			}
		}
		(*Root)->Data[Pos] = Last;
	}
	
	return Hold;				
}

void Display(struct MinHeap *Root)
{
	int i;
	printf("\n-----------------\n");

	for(i = 0; i < Root->NodeCount;i++)
		printf("\n %d",Root->Data[i]);
}	

main()
{
	struct MinHeap *Root;
	Root = NULL;
	InitializeHeap(&Root);
	Insert_Heap(Root,4);
	Display(Root);	
	Insert_Heap(Root,3);
	Display(Root);

	Delete_Heap(&Root);
	Display(Root);
//	Delete_Heap(&Root);
//	Display(Root);

	Insert_Heap(Root,6);
	Display(Root);
	Insert_Heap(Root,7);
	Display(Root);
	Insert_Heap(Root,1);
	Display(Root);
}
	