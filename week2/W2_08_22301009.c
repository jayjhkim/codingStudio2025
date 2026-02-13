#include <stdio.h>

int main() {
    int kor, eng, math;
    int total;
    float average;

    scanf("%d %d %d", &kor, &eng, &math);
    total = kor + eng + math;
    average = total / 3.0;

    printf("총점 %d \n", total);
    printf("평균 %.1f \n", average);

    if(kor >= 90){
        printf("국어 우수 \n");
    }
    if(eng >= 90){
        printf("영어 우수 \n");
    }
    if(math >= 90){
        printf("수학 우수 \n");
    }
    
    return 0;
}