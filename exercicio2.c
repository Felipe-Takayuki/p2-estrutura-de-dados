
#include "leitor.c"
#include <stdio.h>
void menu() {
  printf("---------- Menu ----------\n");
  printf("| Opcão |  Item   |  Preço |\n");
  printf("---------------------------\n");
  printf("|   1   | Camisa  | R$ 40  |\n");
  printf("---------------------------\n");
  printf("|   2   |  Calça  | R$ 80  |\n");
  printf("---------------------------\n");
  printf("|   3   |  Cinto  | R$ 25  |\n");
  printf("---------------------------\n");
  printf("|   4   | Sapatos | R$ 120 |\n");
  printf("---------------------------\n");
  printf("|   5   | Chapéu  |  R$ 35 |\n");
  printf("---------------------------\n");
  printf("|   0   |Finalizar|        |\n");
  printf("---------------------------\n");
}

int main() {
  int vezes = 5;
  int total = 0;
  while (vezes > 0) {
    menu();
    printf("Escolha uma Opcão: ");
    int opcao = ler_int();
    while ((opcao > 5) || (opcao < 0)) {
      printf("Opção Inválida! Tente novamente\n");
      menu();
      printf("Escolha uma Opcão: ");
      int opcao = ler_int();
    }
    switch (opcao) {
    case 0:
      break;
      break;
    case 1:
      total += 40;
      break;
    case 2:
      total += 80;
      break;
    case 3:
      total += 25;
      break;
    case 4:
      total += 120;
      break;
    case 5:
      total += 35;
      break;
    default:
      printf("Escolha Inválida");
    }
    vezes -= 1;
  }
  printf("Total da compra: %d", total);
}
