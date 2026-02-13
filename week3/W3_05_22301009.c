#include <stdio.h>

int main() {

    int count;
    int number;
    int totalsum=0;
    float average;

    scanf("%d", &count);

    for(int i=0; i<count; i++){
        scanf("%d", &number);
        totalsum+=number;
    }
    
    average = (double) totalsum / count;

    printf("합계 %d\n", totalsum);
    printf("평균 %.1f", average);
    
    return 0;
}