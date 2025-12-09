#include<stdio.h>
#include<math.h>

main()
{
	int no,lsb1,lsb2,size,masker,pno,sta =0;
	double sized;

	printf("\n Enter The number : ");
	scanf("%d",&no);

	if(((no%2 !=0)&&(no >0)) ||((no%2 ==0)&&(no <0)))
		printf("\n The Number is not Palindrome : ");
	else if (no < (int)pow(2,(sizeof(int)*4)))
		printf("\n The Number is not Palindrome : ");
	else
	{
		pno = no;

		while(pno)
		{
			lsb2 = pno&(pno -1);
			lsb1 = pno - lsb2;

			sized = (log10((double)lsb1)/log10(2.0));
			size = (int)sized;

			if(size < (sizeof(int)*8)/2)
			{
				masker = pow(2,(sizeof(int)*8-size));


				if((masker&pno)==0)
				{
					printf("\n The Number is not Palindrome : ");
					return;
				}
				else
					stat =0;

			}
			else
				break;

			pno = lsb2;
		}

		if(stat == 1)
				printf("\n The Number is  Palindrome : ");
		else
				printf("\n The Number is not Palindrome : ");

	}
}