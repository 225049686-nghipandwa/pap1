#include <stdio.h>

int main() {
    char municipality[50];
    char mayor[50];
    int population;

    printf("Enter Municipality Name: ");
    scanf("%s", municipality);

    printf("Enter Mayor's Name: ");
    scanf("%s", mayor);

    printf("Enter Population: ");
    scanf("%d", &population);

    printf("\nMunicipal Financial Management System\n");
    printf("Municipality: %s\n", municipality);
    printf("Mayor: %s\n", mayor);
    printf("Population: %d\n", population);

    return 0;
}