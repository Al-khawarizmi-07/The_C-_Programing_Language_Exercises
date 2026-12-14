#include <stdio.h>
#include <ctype.h>


int main() {
  char character = 0b01111111;
  int integer = 9.9F;

  printf("size of char : %d\n", sizeof(char));
  printf("%d\n", character);
  printf("%u\n", character);
  return 0;
}
