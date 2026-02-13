#include <stdio.h>

int main() {
    int dan;
    int i;

    while(1){
        printf("출력하고 싶은 구구단의 단 수?(2~9) ");
        scanf("%d", &dan);

        if(dan >=2 && dan <=9) break;

        else{
            printf("잘못 입력하였습니다.\n");
        }
    }
    
    for(i=1; i<10; i++){
        printf("%d x %d = %d\n", dan, i, dan*i);
    }
    
    return 0;
}