#include <stdio.h>


int maxOfTen(int number[10]){
    int max=number[0];
    for(int i=1; i<10; i++){
        if(max<number[i]) max=number[i];
    }
    return max; 
}

int minOfTen(int number[10]){
    int min=number[0];
    for(int i=1; i<10; i++){
        if(min>number[i]) min=number[i];
    }
    return min;
}

int main() {
    int num[10]; 		// 10개의 숫자를 받을 배열
    int max_num; 		// 가장 큰 숫자를 리턴 받을 변수, 
    int min_num; 		// 가장 작은 숫자를 리턴 받을 변수

    for(int i=0; i<10; i++){
        scanf("%d", &num[i]);
    }
    
    max_num=maxOfTen(num);
    min_num=minOfTen(num);
    
    printf("Maximum value: %d\n", max_num);
    printf("Minimum value: %d", min_num);
    
    
    return 0;
}