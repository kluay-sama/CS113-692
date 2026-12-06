#include <stdio.h>
int main()
{
  int amount = 100;
  //-------------------
    int fifty = 0;
    int twenty = 0;
    int five = 0;
    int one = 0;

while (amount >= 50) {
    amount -= 50;
    fifty++;
}
while (amount >= 20) {
    amount -= 20;
    twenty++;
}
while (amount >= 5) {
    amount -= 5;
    five++;
}
while (amount >= 1) {
    amount -= 1;
    one++;
}

printf("1: %d\n5: %d\n20: %d\n50: %d", one, five, twenty, fifty);

  return 0;
}