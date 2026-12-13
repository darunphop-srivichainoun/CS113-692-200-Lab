#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char size_str[10], pep_str[10], cheese_str[10], mush_str[10];
    int size, pep, cheese, mush;
    double diameter = 0, fixedcost = 5.0, basecost = 2.0, extracost = 0.0;
    double area, cost, price;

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

    if (size == 1) {
        diameter = 10.0;
    } else if (size == 2) {
        diameter = 16.0;
    } else if (size == 3) {
        diameter = 20.0;
    }

    if (pep == 1) {
        extracost += 0.5;
    }
    if (cheese == 1) {
        extracost += 0.25;
    }
    if (mush == 1) {
        extracost += 0.30;
    }

    area = M_PI * (diameter * diameter) / 4.0;
    cost = fixedcost + (basecost * area) + (extracost * area);
    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");

    return 0;
}
