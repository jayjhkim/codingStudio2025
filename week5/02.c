#include <stdio.h>
/*
1.10명의 신장(cm 단위)과 체중(kg 단위)를 입력
2.이들 중 몇 번째 사람들이 비만인지를 판정하여 출력하라.
->bmi계산 후 25이상일 시 비만으로 카운트, 출력
3.총 비만인 수 출력
비만도 수치 = 체중(kg) / (신장(m)의 제곱) 으로 계산한다. 이 때, 신장은 미터 단위로 환산해야 함을 유의하라. */

int main(){

    int height[10], weight[10]; 		// 10명의 신장(cm), 체중(kg)
    float bmi[10]; 				// 10명의 비만도 수치
    int count=0; 					// 비만인 사람의 숫자
    int i;  					// 반복문을 위한 변수

    for(i=0; i<10; i++){
        scanf("%d %d", &height[i], &weight[i]);
        bmi[i]= (float)weight[i]/(height[i]*height[i]*0.01*0.01);
        if(bmi[i]>=25){
            printf("%d번째 사람 비만\n", i+1);
            count++;
        }
    }

    printf("총 %d명 비만", count);
   
    return 0;
}