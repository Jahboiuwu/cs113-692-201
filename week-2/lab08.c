#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char size_str[10], pep_str[10], cheese_str[10], mush_str[10];
    int size, pep, cheese, mush;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(size_str, 10, stdin);
    size = atoi(size_str);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(pep_str, 10, stdin);
    pep = atoi(pep_str);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(cheese_str, 10, stdin);
    cheese = atoi(cheese_str);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(mush_str, 10, stdin);
    mush = atoi(mush_str);

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    double area = 0.0;
    if (size == 1) {
        area = M_PI * (pow(10, 2) / 4);
    } else if (size == 2) {
        area = M_PI * (pow(16, 2) / 4);
    } else if (size == 3) {
        area = M_PI * (pow(20, 2) / 4);
    }
    
    double extracost = 0.0;
    if (pep == 1) {
        extracost += 0.5;
    } if (cheese == 1) {
        extracost += 0.25;
    } if (mush == 1) {
        extracost += 0.3;
    }
    double price = 1.5 * (5 + (2 * area) + (extracost * area));
    
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.");
    
    return 0;
}
