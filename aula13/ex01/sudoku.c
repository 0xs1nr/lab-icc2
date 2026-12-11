#include <stdio.h>
#include <stdlib.h>

void print_table(int **table);


int main()
{
	int n;
	scanf("%d", &n);

	int **table = calloc(sizeof(int *), 9);
	if(table == NULL)
		return -1;

	for(int i = 0; i < 9; i++)
	{
		table[i] = calloc(sizeof(int), 9);
		if(table[i] == NULL)
			return -1;
	}

	int i, j, k;

	while(n--)
	{
		scanf("%d %d %d", &i, &j, &k);
		table[i-1][j-1] = k;
	}
	
	print_table(table);

	// Testa as possibilidades com backtracking
	

	return 0;
}

void print_table(int **table)
{
	puts("======== Table =======");
	for(int i = 0; i < 9; i++)
	{
		if(i % 3 == 0 && i != 8 && i != 0)
			puts("- - -   - - -   - - -");

		for(int j = 0; j < 9; j++)
		{
			if(j % 3 == 0 && j != 8 && j != 0)
				printf("| ");

			if(table[i][j] == 0)
				printf("  ");
			else
				printf("%d ", table[i][j]);
		}

		printf("\n");
	}
}
