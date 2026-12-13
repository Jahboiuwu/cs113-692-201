#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
  int bank_50 = amount / 50;
  int bank_20 = (amount - (bank_50 * 50)) / 20;
  int coin_5 = (amount - (bank_50 * 50) - (bank_20 * 20)) / 5; 
  int coin_1 = (amount - (bank_50 * 50) - (bank_20 * 20) - (coin_5 * 5)) / 1; 
  printf("1: %d\n", coin_1);
  printf("5: %d\n", coin_5);
  printf("20: %d\n", bank_20);
  printf("50: %d\n", bank_50);
  return 0;
}