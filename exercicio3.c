#include "leitor.c"
#include <stdio.h>
int main() {
  int opcao = 0;
  int numeroSecreto = 5;
  while (opcao != numeroSecreto) {
    printf("Qual é o número secreto?\n");
    opcao = ler_int();
    if (opcao < numeroSecreto) {
      printf("Esse número é menor que o número secreto!\n");
    } else if (opcao > numeroSecreto) {
      printf("Esse número é maior que o número secreto!\n");
    }
  }
  printf("Número correto!");
}
