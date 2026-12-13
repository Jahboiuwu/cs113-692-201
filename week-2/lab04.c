#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char salary_str[10];
    fgets(salary_str, 10, stdin);
    float salary = atof(salary_str);

    float tax_per, tax;
    if (salary <= 300000 && salary >= 0) {
        tax = salary * 0.05;
    } else if (salary > 300000) {
        salary -= 300000;
        tax = 15000;
        tax += salary * 0.1;
    } else {
        printf("Error: Salary must be greater or equal to 0");
        return 0;
    }
    printf("%.2f", tax);
    return 0;
}
