#include <stdio.h>
#include <stdlib.h>

int main() {
    int coins;      // 사용자의 코인 수. (최초에 입력받음)
    int number[3];  // 랜덤하게 만들어진 슬롯머신의 숫자 3개 
    int dummy;      // 게임스타트를 위한 의미 없는 입력 숫자 
    int i=1;          // 반복문을 위한 변수
    int input_seed;

    scanf("%d", &input_seed);
    srand(input_seed);

    printf("Please enter the number of coins you would like to use: ");
    scanf("%d", &coins);

    while (coins > 0) {
        printf("Game %d Start!!! (Please enter any number.) ", i);
        scanf("%d", &dummy);  // 의미 없는 입력으로 잠시 멈춤

        for (int j = 0; j < 3; j++) {
            number[j] = rand() % 9 + 1;
        }

        printf("Game result : %d %d %d ----> ", number[0], number[1], number[2]);

        coins--;

        if (number[0] == number[1] && number[1] == number[2]) {
            coins += 4;
            printf("Three numbers match... You are awarded 4 extra coins.\n");
        } else if (number[0] == number[1] || number[0] == number[2] || number[1] == number[2]) {
            coins += 2;
            printf("Two numbers match... You are awarded 2 extra coins.\n");
        } else {
            printf("It's a miss... Better luck next time.\n");
        }

        printf("You have %d coins remaining.\n", coins);
        i++;
    }

    printf("\nGame over!!\n");
    return 0;
}