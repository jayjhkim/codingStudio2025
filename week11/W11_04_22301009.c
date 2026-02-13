#include <stdio.h>
/*
1.fscanf() 함수를 통해 표준입력(stdin)으로부터 심사점수(0.0~10.0) 10개를 입력받아 배열에 저장
2.10개의 심사 점수를 출력
3.이 중 최대점수와 최소점수를 제외한 8개의 점수에 대한 평균을 계산하여 출력
*/

float findMax(float num[], int size);
//파라미터 : num[] : 숫자 배열, size : 배열의 요소 개수
//리턴값 : 숫자 배열에서 가장 큰 값

float findMin(float num[], int size);
//파라미터 : num[] : 숫자 배열, size : 배열의 요소 개수
//리턴값 : 숫자 배열에서 가장 작은 값

int main() {
    float score[10];
    int size=10;
    float max, min;
    float sum=0;
    float total_score;
    float avg;
    
    for(int i=0; i<10; i++){
        fscanf(stdin, "%f", &score[i]);
        printf("Judge %d score : %.1f\n", i+1, score[i]);  
        sum += score[i];
    }
    max=findMax(score, size);
    min=findMin(score, size);

    total_score=sum-(max+min);
    avg=total_score/8;
    printf("Final Score : %.1f", avg);

    return 0;
}

float findMax(float num[], int size){
    float max;
    
    for(int i=0; i<size; i++){
        if(i==0) max=num[i];
        else if(max<num[i]) max=num[i];
    }
    return max;
}

float findMin(float num[], int size){
    float min;
    
    for(int i=0; i<size; i++){
        if(i==0) min=num[i];
        else if(min>num[i]) min=num[i];
    }
    return min;
}

