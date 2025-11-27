#include "leitor.c"
#include <stdio.h>
#include <stdlib.h>
int main() {
  int saldo = 1000;
  while (saldo > 0) {
    int num_aleatorio = rand() % 10 + 1;
    printf("Adivinhe o valor aleatório: ");
    int opcao = ler_int();
    if (num_aleatorio != opcao) {
      saldo -= 100;
      printf("Número incorreto! - 100 pontos!\n");
      printf("Saldo atualizado: %d \n", saldo);
    } else {
      saldo += 100;
      printf("Número correto! + 300 pontos! \n");
      printf("Saldo atualizado: %d \n", saldo);
    }
    if (saldo <= 0) {
      printf("GAME OVER!");
      break;
    }
    if (saldo >= 3000) {
      printf("Parábens você atingiu 3000 pontos!\n ");
      break;
    }
  }
}
