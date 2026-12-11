#include <stdio.h>

int vencedor(int energia[], int l, int r);

int main()
{
	int N;
	scanf("%d", &N);

	int energia[N];
	for(int i = 0; i < N; i++)
		scanf("%d", &energia[i]);

	int w = vencedor(energia, 0, N-1);

	printf("%d %d\n", w+1, energia[w]);

	return 0;
}

int vencedor(int energia[], int l, int r)
{
	if(l == r)
		return l;

	int m = l + (r - l) / 2;

	int p1 = vencedor(energia, l, m);
	int p2 = vencedor(energia, m+1, r);

	if(energia[p1] < energia[p2])
	{
		energia[p2] -= energia[p1];
		return p2;
	}

	energia[p1] -= energia[p2];
	return p1;
}
