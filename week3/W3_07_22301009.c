
#include <stdio.h>

int main() {
    int number;
    int totalsum=0;
    int i;

    scanf("%d", &number);

    if(number <= 1){
        printf("잘못 입력하였습니다.");
    }
    else{
        for(i=1; i<number+1; i++){
            totalsum+=i;
        }

    printf("%d", totalsum);
    
    }
    
    return 0;
}