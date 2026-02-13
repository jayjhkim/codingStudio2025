#include <stdio.h>
#include <stdlib.h>

int main() {
    int bingo[5][5]={0};        // 5*5 매트릭스
    int numbers[25];
    int i, row, col, tmp, r;
    int input_seed;

    scanf("%d", &input_seed);
    srand(input_seed);

    for (i = 0; i < 25; i++) {
        numbers[i] = i + 1;
    }

    for (i = 0; i < 25; i++) {
        int num;
        int duplicate = 1;
        while (duplicate) {
            duplicate = 0;              
            num = rand() % 25 + 1;        
            for (int j = 0; j < i; j++) {  
                if (numbers[j] == num) {
                    duplicate = 1;    
                    break;
                }
            }
        }
        numbers[i] = num;
    }

    for (i = 0; i < 10; i++) {
        row = (numbers[i] - 1) / 5;  
        col = (numbers[i] - 1) % 5; 
        bingo[row][col] = 1;
    }

    printf("---------------------\n");
    for (row = 0; row < 5; row++) {
        for (col = 0; col < 5; col++) {
            printf("| %d ", bingo[row][col]);
        }
        printf("|\n");
        printf("---------------------\n");
    }

    return 0;
}