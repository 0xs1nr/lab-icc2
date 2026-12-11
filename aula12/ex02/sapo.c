#include <stdio.h>

long long saltos(int pedra, int N, long long mem[][3]);

int main()
{
	int N;
	scanf("%d", &N);

	long long mem[N][3];

	for(int i = 0; i < N; i++)
	{
		for(int j = 0; j < 3; j++)
			mem[i][j] = -1;
	}

	long long result = saltos(0, N, mem);

	printf("%lld\n", result);

	return 0;
}

long long saltos(int salto, int N, long long mem[][3])
{
	if(salto != 0 && mem[N][salto-1] != -1)
		return mem[N][salto-1];

	if(N == 0)
	{
		return 1;
	}

	long long result = 0;

	for(int i = 1; i <= 3; i++)
	{
		if(i == salto)
			continue;

		if(N-i >= 0)
			result += saltos(i, N-i, mem);
	}

	mem[N][salto-1] = result;
	return result;
}

