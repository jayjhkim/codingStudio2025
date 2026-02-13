#include <stdio.h>
/*
0.정의할 거..별 갯수..size
1.반복문으로 10개의 숫자 입력받음
2.함수..PrintStar..
-->각 줄별로 해당하는 숫자값만큼 별찍기 \n
*/

void PrintStar(int size){
    for(int i=0; i<size; i++) printf("*");
}

int main() {
    int size;
    
    for (int i=0; i<10; i++){
        scanf("%d", &size);
        PrintStar(size);
        printf("\n");
    }
    
    return 0;
}