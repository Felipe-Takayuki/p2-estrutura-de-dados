#include <stdio.h>
int main() {
  int contador = 0;

  while (contador <= 500) {
    if (contador % 5 == 0) {
      printf("contador: %d\n", contador);

      contador += 1;
      continue;
    }
    contador += 1;
  }
}
