#include <stdio.h>
#include <stdlib.h>

#define N 5

int main()
{
	

	int T[N] = {10,20,30,40,50};
		
	int i;
	int somme;

	for(int i = 0; i <= N; i++)
	{
		somme += T[i];
	}

	printf("somme = %d\n", somme);
}