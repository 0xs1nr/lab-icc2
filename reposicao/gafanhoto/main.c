#include <stdio.h>

int main() 
{
  int n;
  scanf("%d", &n);

  int caminho[n];
  for (int i = 0; i < n; i++)
    scanf("%d", &caminho[i]);

  int saltos = 0;
  int atual = 0;

  while (atual < n - 1) {
    int max_idx = -1;
    int maior_alcance = -1;

    for (int i = 1; i <= caminho[atual] && atual + i < n; i++) {
      int alcance = atual + i + caminho[atual + i];

      if (alcance > maior_alcance) {
        maior_alcance = alcance;
        max_idx = atual + i;
      }
    }

    if (max_idx == -1) {
      puts("Salto impossivel");
      return 0;
    }

    saltos++;
    atual = max_idx;
  }

  printf("%d\n", saltos);

  return 0;
}
