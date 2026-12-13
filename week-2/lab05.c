#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char a_side[10], b_side[10], c_side[10];
    int a, b, c;
    fgets(a_side, 10, stdin);
    fgets(b_side, 10, stdin);
    fgets(c_side, 10, stdin);
    a = atoi(a_side);
    b = atoi(b_side);
    c = atoi(c_side);

    if (a <= 0 || b <= 0 || c <= 0 || (a+b <= c) || (a+c <= b) || (b+c <= a)) {
        printf("invalid"); 
    } else if (a == b && b == c) {
        printf("equilateral");
    } else if (a == b || a == c || b == c) {
        printf("isosceles");
    } else {
        printf("scalene");
    }
    return 0;
}
