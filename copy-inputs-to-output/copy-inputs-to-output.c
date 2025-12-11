#include <stdio.h>

int main() {
  int c;

  printf("EOF value is: %d\n", EOF);
  while ((c = getchar()) != EOF) {
    printf("getchar() != EOF = %d\n", c != EOF);

    putchar(c);

    c = getchar();
  }
}
