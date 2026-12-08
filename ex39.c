#include <stdio.h>
#include <stdlib.h>

#define const 5

int main()
{

	int T1[5] = {1,2,3,4,5};
	int T2[5] = {6,7,8,9,10};

	int sizeT1 = sizeof(T1) / sizeof(T1[0]);
	int sizeT2 = sizeof(T2) / sizeof(T2[0]);  

	for(int i = 0; i <= 5; i++)
	{
		T2[i] = T1[const-1-i];
	}	

	for(int i = 0; i < 5; i++)
	{
		printf("T1 : %d T2 : %d\n", T1[i], T2[i]);
	}
	 	
}