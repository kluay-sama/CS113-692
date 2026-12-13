#include <stdio.h>
#include <stdlib.h>

int main()
{
    char salary[100];
    float sala, tax;

    fgets(salary, 100, stdin);
    sala = atof(salary);

    if (sala < 0) {
        printf("Error: Salary must be greater or equal to 0\n");
        return 0;
    } else if (sala <= 300000) {
        tax = sala * 0.05;
    } else if (sala > 300000) {
        tax = (300000 * 0.05) + ((sala - 300000) * 0.1);
    }


    printf("%.2f", tax);
}