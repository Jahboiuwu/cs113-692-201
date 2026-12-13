#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char stamp_str[10], total_str[20];
    int discount = 0;
    fgets(stamp_str, 10, stdin);
    fgets(total_str, 20, stdin);

    int stamp = atoi(stamp_str);
    double total = atof(total_str);

    if (stamp >= 9){
        discount = 40;
        stamp -= 9;
    }
    else if (stamp < 9 && stamp >= 6){
        discount = 30;
        stamp -= 6;
    } 
    else if (stamp < 6 && stamp >= 3){
        discount = 20;
        stamp -= 3;
    }  
    else if (stamp < 3 && stamp >= 2){
        discount = 15;
        stamp -= 2;
    }  
    else if (stamp == 1){
        discount = 10;
        stamp -= 1;
    }  
    if (stamp < 0){
        stamp = 0;
    }
    printf("You get %d percents discount.\n", discount);
    total = total - (total * (discount / 100.0));
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.", stamp);
}


