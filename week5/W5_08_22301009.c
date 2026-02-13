#include <stdio.h>

int main() {
    int number[10];     // 사용자가 입력한 숫자 10개
    int count=0;          // 현재까지 입력된 숫자의 갯수(0~10)
    int i;              // 반복문을 위한 변수
    int temp;
    int check;

    printf("Enter a number between 1 and 100.\n");
    while(1){
        printf("Enter the %dth number: ",count+1);
        scanf("%d", &temp);

        check =1;

        for(i=0; i<count; i++){
            if(temp==number[i]){
                check=0;
                printf("Invalid input. Please enter again.\n");
                break;
            }
        }

        if(check==1){
            number[count]=temp;
            count++;
        }
        if(count==10) break;
    }

    for(i=0; i<10; i++){
        printf("The %dth number is %d.\n", i+1, number[i]);
    }
    
    return 0;
}