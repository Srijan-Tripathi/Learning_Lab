#include<stdio.h>
#include<math.h>

main()
{
	int no,length,counter,pno,pno1,pno2,pno3,mask,stat=0;
	double lengthd,pno3d;

	printf("\n Enter The number : ");
	scanf("%d",&no);

	lengthd = log10((double)no)/log10(2.0);
	length = (int)lengthd;
	++length;

	pno = no;

	while(pno)
	{
		pno1 = pno&(pno -1);
		pno2 = pno - pno1;
		pno3d = (log10((double)pno2)/log10(2.0));
		pno3 = (int)pno3d;

		if(pno3 > length/2)
			break;

		mask = pow(2,(length - pno3 -1));


		if((pno&mask)==0)
		{
			printf("\n The Number is not Palindrome : ");
			return;
		}
		else
			stat =1;
		pno = pno1;
	}

	if(stat == 1)
		printf("\n The Number is  Palindrome : ");
	else
		printf("\n The Number is not Palindrome : ");
}