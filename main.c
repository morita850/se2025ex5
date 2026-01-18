#include <stdio.h>

int main(void) {
  char str[] = "Hello World!";
  int i = 0;
  while (str[i] != '\0') {
    printf("%c", str[i]);
    i++;
  }
  printf("\n%d", i);
  return 0;
}