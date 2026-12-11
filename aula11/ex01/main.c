#include <stdio.h>
#include <stdlib.h>

typedef struct
{
	int id;
	long int data;
}Documento;

long int power(long int x, int a);
long int lerDecimal(int P);
Documento lerDocumento(int P);
void imprimirDocumento(Documento doc, int P);
void countingSort(Documento *docs, int N, long long exp);
void radixSort(Documento *docs, int N, int U);

int main()
{
	// --- ENTRADA ---
	int N, P;
	scanf("%d %d", &N, &P);

	// P passa a ser passado como argumento
	// para garantir que os numeros sejam tratados
	// com a quantidade de casas decimais corretas
	int L = lerDecimal(P);
	int U = lerDecimal(P);

	Documento *docs = malloc(sizeof(Documento) * N);

	for(int i = 0; i < N; i++)
		docs[i] = lerDocumento(P);

	// --- ORDENACAO ---
	// Ordena o vetor de documentos com um algoritmo estavel
	radixSort(docs, N, U);

	// --- SAIDA ---
	
	for(int i = 0; i < N; i++)
		imprimirDocumento(docs[i], P);

	free(docs);

	return 0;
}

long int power(long int x, int a)
{
	long int result = x;

	for(int i = 0; i < a - 1; i++)
	{
		result *= 10;
	}

	return result;
}

long int lerDecimal(int P)
{
	long int integer;
	long int decimal;

	if(P == 0)
	{
		scanf(" %ld", &integer);
		decimal = 0;
	}
	else
	{
		scanf("%ld.%ld", &integer, &decimal);
	}

	return P == 0 ? integer : integer * (power(10, P)) + decimal;
}

Documento lerDocumento(int P)
{
	// Le o ID do documento
	Documento doc;

	scanf("%d", &doc.id);
	doc.data = lerDecimal(P);

	return doc;
}

void imprimirDocumento(Documento doc, int P)
{
	// Imprime o ID
	printf("%d ", doc.id);

	// Imprime a pontuacao, tratando o caso em que eh decimal
	if(P == 0)
	{
		printf("%ld\n", doc.data);
	}
	else
	{
		printf("%ld.%0*ld\n", doc.data / (long)power(10, P), P, doc.data % (long)power(10, P));
	}
}

void countingSort(Documento *docs, int N, long long exp)
{
	Documento aux[N];
	int countArr[10] = {0};

	for(int i = 0; i < N; i++)
		countArr[(docs[i].data / exp) % 10]++;

	for(int i = 1; i <= 9; i++)
		countArr[i] += countArr[i - 1];

	for(int i = N - 1; i >= 0; i--)
	{
		int digit = (docs[i].data / exp) % 10;
		aux[countArr[digit] - 1] = docs[i];
		countArr[digit]--;
	}

	for(int i = 0; i < N; i++)
		docs[i] = aux[i];
}

void radixSort(Documento *docs, int N, int U)
{
	for(long long exp = 1; U / exp > 0; exp *= 10)
		countingSort(docs, N, exp);
}

