#include <stdio.h>

int main() {
    float score[10];  			// 심사점수
    float max, min; 				// 가장 큰 점수, 가장 작은 점수
    float total=0; 				// 점수 총 합계
    float average;  				// 평균점수
    int i;  					// 반복문을 위한 변수

    for(i=0; i<10; i++){
        scanf("%f", &score[i]);
        if(i==0){
            max=score[i];
            min=score[i];
        }
        if(score[i]>=max){
            max=score[i];
        }
        if(score[i]<=min){
            min=score[i];
        }

        total+=score[i];
    }

    total=total-(max+min);
    average=total/8;
    printf("%.1f", average);
    
    
    return 0;
}