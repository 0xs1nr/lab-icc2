#include <stdio.h>

long long INV = 0;

void merge(int v[],int l, int m, int r);
void merge_sort(int v[], int l, int r);

void output(int v[], int n)
{
	for(int i = 0; i < n; i++)
	{
		i == n - 1 ? printf("%d\n", v[i]) : printf("%d ", v[i]);
	}
}

int main()
{
	int n;
	scanf("%d", &n);

	int v[n];
	for(int i = 0; i < n; i++) scanf("%d", &v[i]);

//	output(v, n);

	merge_sort(v, 0, n-1);

//	output(v, n);

	printf("%lld\n", INV);

	return 0;
}

void merge(int v[],int l, int m, int r)
{
	int n1 = m - l + 1;
	int n2 = r - m;
	
	int L[n1];
	int R[n2];

	for(int i = 0; i < n1; i++)
	{
		L[i] = v[l + i];
	}

	for(int i = 0; i < n2; i++)
	{
		R[i] = v[m + 1 + i];
	}

	int i = 0;
	int j = 0;
	int k = l;

	for(; i < n1 && j < n2; k++)
	{
		if(L[i] <= R[j])
		{
			v[k] = L[i++];
		}
		else
		{
			v[k] = R[j++];
			INV += (m+1) - i;
		}
	}

	while(i < n1)
	{
		v[k] = L[i];
		i++;
		k++;
	}

	while(j < n2)
	{
		v[k] = R[j];
		j++;
		k++;
	}
}

void merge_sort(int v[], int l, int r)
{
	if(l == r)
		return;

	int m = l + (r - l) / 2;

	// Division
	merge_sort(v, l, m);

	merge_sort(v, m+1, r);

	// Conquer
	merge(v, l, m, r);
}
