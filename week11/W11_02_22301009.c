#include <stdio.h>
void maxMinOfTen(int number[10], int* max, int* min);
/*
파라미터 : 입력받은 숫자 배열(number), 최댓값의 포인터(max), 최솟값의 포인터(min)
리턴값 : 없음
수행내용 : 받은 배열에서 가장 큰 수와 가장 작은 수를 찾아서 max, min 포인터 변수를 통해 저장함
*/

int main() {
	int num[10]; 		// 10개의 숫자를 받을 배열
	int max_num; 		// 가장 큰 숫자를 리턴 받을 변수, 
	int min_num; 		// 가장 작은 숫자를 리턴 받을 변수

	for(int i=0; i<10; i++){
        fscanf(stdin, "%d", &num[i]);
    }

    maxMinOfTen(num, &max_num, &min_num);

	printf("Max: %d\nMin: %d\n", max_num, min_num);
	return 0;
}

void maxMinOfTen(int number[10], int* max, int* min){
    for(int i=0; i<10; i++){
        if(i==0){
            *max=number[0];
            *min=number[0];
        }
        else if(number[i]>*max) *max=number[i];
        else if(number[i]<*min) *min=number[i];
    }
}
