#include <stdio.h>
#include <stdlib.h>

int main()
{
    int letter = getchar();

    if ( letter >= '0' && letter <= '9' ) {
        printf("digit");
    } else if ( letter >= 'A' && letter <=  'Z' ) {
        printf("upper case");
    } else if ( letter >= 'a' && letter <= 'z' ) {
        printf("lower case");
    } else {
        printf("others");
    }
}