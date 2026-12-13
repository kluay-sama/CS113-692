#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    char pizzaSize[10], pepperoni[10], cheese[10], mushroom[10];
    double piz, pep, che, mush, price, area, cost, dia = 0, fixed = 5, base = 2, extra = 0;

    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(pizzaSize, 10, stdin);
    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(pepperoni, 10, stdin);
    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(cheese, 10, stdin);
    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(mushroom, 10, stdin);
    
    piz = atof(pizzaSize);
    pep = atof(pepperoni);
    che = atof(cheese);
    mush = atof(mushroom);

    if ( piz == 1 ) {
        dia = 10;
    } else if ( piz == 2 ) {
        dia = 16;
    } else if ( piz == 3 ) {
        dia = 20;
    }

    if ( pep == 1 ) {
        extra += 0.5;
    }
    if ( che == 1 ) {
        extra += 0.25;
    }
    if (mush == 1 ) {
        extra += 0.3;
    }

    area = M_PI * (( dia * dia ) / 4);
    cost = fixed + ( base * area ) + ( extra * area );
    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\nThank you.", price);

    
}