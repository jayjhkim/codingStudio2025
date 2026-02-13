#include <stdio.h>

int main() {
    int income;
    int tax;

    scanf("%d", &income);

    if(income < 10000000){
        tax = income * 0.095;
        printf("%d", tax);
    }
    else if(income >= 10000000 && income < 40000000){
        tax = income * 0.19;
        printf("%d", tax);
    }
    else if(income >= 40000000 && income < 80000000){
        tax = income * 0.28;
        printf("%d", tax);
    }
    else if(income >= 80000000){
        tax = income * 0.37;
        printf("%d", tax);
    }
    
    return 0;
}