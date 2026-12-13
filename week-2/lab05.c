#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

#include <stdio.h>
#include <stdlib.h>

int main()
{
    char a_str[20], b_str[20], c_str[20];
    int a, b, c;

    fgets(a_str, 20, stdin);
    fgets(b_str, 20, stdin);
    fgets(c_str, 20, stdin);

    a = atoi(a_str);
    b = atoi(b_str);
    c = atoi(c_str);

    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        printf("invalid\n");
    } else if (a == b && b == c) {
        printf("equilateral\n");
    } else if (a == b || b == c || a == c) {
        printf("isosceles\n");
    } else {
        printf("scalene\n");
    }

    return 0;
}
