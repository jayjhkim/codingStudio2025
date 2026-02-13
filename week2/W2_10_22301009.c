#include <stdio.h>

int main() {
    int num1, num2, num3; 
    int max_num, min_num;

    scanf("%d %d %d", &num1,  &num2, &num3);

    max_num = num1;
    min_num = num1;
    
    if(num2>max_num){
        max_num = num2;
    }
    if(num3>max_num){
        max_num = num3;
    }

    if(num2<min_num){
        min_num = num2;
    }
    if(num3<min_num){
        min_num = num3;
    }

    printf("가장 큰 수 %d \n", max_num);
    printf("가장 작은 수 %d \n", min_num);
    
    return 0;
}