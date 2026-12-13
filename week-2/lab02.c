#include <stdio.h>
#include <stdlib.h>
int main()

{
    char star_amt[100], price_amt[100];
    int star, price, star_left;
    float discounted;

    fgets(star_amt, 100, stdin);
    fgets(price_amt, 100, stdin);

    star = atoi(star_amt);
    price = atof(price_amt);


    if ( star <= 0 ) {
        printf("You get 0 percents discount.\n");
        discounted = price;
        star_left = 0;
    } else if ( star >= 1 && star < 2 ) {
        printf("You get 10 percents discount.\n");
        discounted = price * 0.90;
        star_left = star - 1;
    } else if ( star >= 2 && star < 3 ) {
        printf("You get 15 percents discount.\n");
        discounted = price * 0.85;
        star_left = star - 2;
    } else if ( star >= 3 && star < 6 ) {
        printf("You get 20 percents discount.\n");
        discounted = price * 0.80;
        star_left = star - 3;
    } else if ( star >= 6 && star < 9 ) {
        printf("You get 30 percents discount.\n");
        discounted = price * 0.70;
        star_left = star - 6;
    } else if ( star >= 9 ) {
        printf("You get 40 percents discount.\n");
        discounted = price * 0.60;
        star_left = star - 9;
    }
    

    printf("Total amount due is %.2f Baht.\nAnd you have %d stickers left.", discounted, star_left);
}