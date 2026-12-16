#include <stdio.h>
#include <ctype.h>

void addTabs(int numberOfTabs);

int main() {
  printf("Conversions:\n");
  printf("\t-Between only integers \n\t-Between only floats \n\t-Between only integers and floats\n");
  
  printf("\n");
  addTabs(1);
  printf("Conversion between Integers: \n");
  addTabs(2);
  printf("-Between only signed integers:\n");
  addTabs(3);
  printf("-Between same size:\n");
  addTabs(4);
  printf("-Negative values:\n");
  addTabs(5);
  printf("-char To char \n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");
  addTabs(5);
  printf("-short int To short int \n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");
  addTabs(5);
  printf("-int to int \n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");
  addTabs(5);
  printf("-long int To long int \n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");
  addTabs(5);
  printf("-long long int To long long int\n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");
  addTabs(4);
  printf("-Positive Values\n");
  addTabs(5);
  printf("-char To char \n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");
  addTabs(5);
  printf("-short int To short int \n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");
  addTabs(5);
  printf("-int to int \n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");
  addTabs(5);
  printf("-long int To long int \n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");
  addTabs(5);
  printf("-long long int To long long int\n");
  addTabs(6);
  printf(">only copy the bits to the other variables\n");

  return 0;
}


void addTabs(int numberOfTabs) {
  int i ;
  for(i = 0; i < numberOfTabs; i++)
    printf("\t");
}
