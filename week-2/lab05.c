#include <stdio.h>
#include <stdlib.h>

int main()
{
   char first_side[100], second_side[100], third_side[100];
   int first, second, third;

   fgets(first_side, 100, stdin);
   fgets(second_side, 100, stdin);
   fgets(third_side, 100, stdin);

   first = atoi(first_side);
   second = atoi(second_side);
   third = atoi(third_side);

    if ( first < 0 || second < 0 || third < 0 || ( first + second <= third ) || ( first + third <= second ) || ( second + third <= first ) ) {
        printf("invalid\n");
    } else if ( first == second && second == third ) {
        printf("equilateral\n");
    } else if ( first == second || second == third || first == third ) {
        printf("isosceles\n");
    } else if ( first != second || second != third || third != first ) {
        printf("scalene\n");
    }
}