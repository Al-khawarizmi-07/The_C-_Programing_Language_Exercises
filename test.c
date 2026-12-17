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
  addTabs(3);
  printf("-Between diffirent size:\n");
  addTabs(4);
  printf("-Narrower to Wider:\n");
  addTabs(5);
  printf("-Positive Values:\n");
  addTabs(6);
  printf("-char to short int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");
  addTabs(6);
  printf("-char to int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");
  addTabs(6);
  printf("-char to long int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");
  addTabs(6);
  printf("-char to long long int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");
  addTabs(6);
  printf("-short int to int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");
  addTabs(6);
  printf("-short int to long int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");
  addTabs(6);
  printf("-short int to long long int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");
  addTabs(6);
  printf("-int to long int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");
  addTabs(6);
  printf("-int to long long int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");
  addTabs(6);
  printf("-long int to long long int\n");
  addTabs(7);
  printf("copy the all bits value from Narrower to Wider by beggening from LSB then add 0 for the rest bits until the MSB");

  addTabs(5);
  printf("-Negative Values:\n");
  addTabs(4);
  printf("-Wider to Narrower:\n");

  return 0;
}


void addTabs(int numberOfTabs) {
  int i ;
  for(i = 0; i < numberOfTabs; i++)
    printf("\t");
}
