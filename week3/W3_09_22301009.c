#include <stdio.h>

int main() {
    int num1, num2;
    int i;

    scanf("%d %d", &num1, &num2);
 
    for(i=num1; i<=100; i++){
        if((i % num1 == 0 && i % num2 > 0) || (i % num1 > 0 && i % num2 == 0)){
            printf("%d\n",i);
        }
    }
    
    return 0;
}