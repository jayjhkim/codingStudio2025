#include <stdio.h>
#include <math.h>

int main() {
    int number[5]; 			// 입력받은 5개의 숫자
    int pow_value[5][5]; 		// 임의의 두 수 a, b로 만들 수 있는 ab의 값 들
    int max, min;  			// 최댓값과 최솟값
    int max_a, max_b; 		// 최댓값을 만들어 내는 경우의 a와 b의 값
    int min_a, min_b;  		// 최솟값을 만들어 내는 경우의 a와 b의 값
    int i, j;  				// 반복문을 위한 변수

    for(i = 0; i < 5; i++) {
        scanf("%d", &number[i]);
    }

    max = min = (int)pow(number[0], number[1]);
        max_a = min_a = number[0];
        max_b = min_b = number[1];

        for(i = 0; i < 5; i++) {
            for(j = 0; j < 5; j++) {
                if(i != j) {
                    int val = (int)pow(number[i], number[j]);
                    if(val > max) {
                        max = val;
                        max_a = number[i];
                        max_b = number[j];
                    }
                    if(val < min) {
                        min = val;
                        min_a = number[i];
                        min_b = number[j];
                    }
                }
            }
        }

    printf("The largest number is %d to the power of %d, which is %d.\n", max_a, max_b, max);
    printf("The smallest number is %d to the power of %d, which is %d.\n", min_a, min_b, min);

    
    return 0;
}
