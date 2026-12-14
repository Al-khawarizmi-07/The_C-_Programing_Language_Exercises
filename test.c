#include <stdio.h>
#include <ctype.h>


int main() {
  char c  = 0b11111111;
  unsigned char character = c;
  int integer = 0b11111111111111111111111111111111;

  printf("size of char : %d\n", sizeof(char));
  printf("%d\n", character);
  printf("%u\n", character);
  
  printf("%d\n", integer);
  printf("%u\n", integer);
  return 0;
}
