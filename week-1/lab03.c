#include<stdio.h>
int main()
{
  #define preGrade 1.75
  #define preCredit 21
  #define credit 18
  #define requiredGrade 2.00
  //-------------------------

float grade = ((requiredGrade * (preCredit + credit)) - (preGrade * preCredit)) / credit;


printf("The GPA this semester should be %.2f", grade);
  
  return 0;
}