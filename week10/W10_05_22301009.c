#include <stdio.h>
void maxMinOfTen(int number[10], int* maxmin[]);
/*
파라미터 : 입력받은 숫자 배열(number), 최댓값과 최솟값의 포인터가 저장된 배열(maxmin)
리턴값 : 없음
수행내용 : 받은 배열에서 가장 큰 수와 가장 작은 수를 찾아서 maxmin 포인터배열의 0,1번 내용에
포인터 값을 저장함. maxmin[0] -> 최댓값의 포인터, maxmin[1] -> 최솟값의 포인터
*/

int main(void) {
    int num[10]; 			//  An array to store the 10 numbers
    int* max_min[2]; 		// A pointer array to point to the maximum and minimum values: 
    for(int i=0;i<10;i++){
        scanf("%d", &num[i]);
    }
    maxMinOfTen(num, max_min);
    printf("Maximum number: %d\nMinimum number: %d\n", *max_min[0], *max_min[1]);
    return 0;
}

void maxMinOfTen(int number[10], int* maxmin[]){
    maxmin[0]=&number[0];
    maxmin[1]=&number[0];

    for(int i=0; i<10; i++){
        if(*maxmin[0]<=number[i]) maxmin[0]=&number[i];
        if(*maxmin[1]>=number[i]) maxmin[1]=&number[i];
    }
}