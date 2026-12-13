#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char sticker_str[20], price_str[30];
    int stickers, discount;
    double price, total;

    fgets(sticker_str, 20, stdin);
    fgets(price_str, 30, stdin);

    stickers = atoi(sticker_str);
    price = atof(price_str);

    if (stickers >= 9) {
        discount = 40;
        stickers -= 9;
    } else if (stickers >= 6) {
        discount = 30;
        stickers -= 6;
    } else if (stickers >= 3) {
        discount = 20;
        stickers -= 3;
    } else if (stickers >= 2) {
        discount = 15;
        stickers -= 2;
    } else if (stickers >= 1) {
        discount = 10;
        stickers -= 1;
    } else {
        discount = 0;
    }

    total = price * (100 - discount) / 100.0;

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", stickers);

    return 0;
}