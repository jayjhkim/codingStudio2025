#include <stdio.h>
void maxMinOfTen(int number[10], int* max, int* min);
/*
파라미터 : 입력받은 숫자 배열(number), 최댓값의 포인터(max), 최솟갑의 포인터(min)
리턴값 : 없음
수행내용 : 받은 배열에서 가장 큰 수와 가장 작은 수를 찾아서 max, min 포인터 변수를 통해 저장함
*/

int main(void) {
	int num[10]; 		// 10개의 숫자를 받을 배열
	int max_num; 		// 가장 큰 숫자를 리턴 받을 변수, 
	int min_num; 		// 가장 작은 숫자를 리턴 받을 변수
	for(int i=0;i<10;i++){
		scanf("%d", &num[i]);
	}
	maxMinOfTen(num, &max_num, &min_num);
	printf("Maximum value: %d\nMinimum value: %d\n", max_num, min_num);
	return 0;
}

void maxMinOfTen(int number[10], int* max, int* min){
    *max=number[0];
    *min=number[0];

    for(int i=0; i<10; i++){
        if(*max<=number[i]) *max=number[i];
        if(*min>=number[i]) *min=number[i];
    }
}

