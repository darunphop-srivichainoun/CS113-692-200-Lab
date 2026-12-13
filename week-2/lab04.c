#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char salary_str[10];
    float tax;
    fgets(salary_str, 10, stdin);
    float salary = atof(salary_str);

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0");
    } else if (salary <= 300000) {
        tax = salary * (5.0/100);
        printf("%.2f\n",tax);
    } else {
        tax = ((salary - 300000) * (10.0/100)) + 15000;
        printf("%.2f\n",tax);
    }

}