#include <stdio.h>
#include <stdlib.h>

/*
1부터 45사이의 임의의 숫자를 6개 만들어 로또 번호를 완성하라.
단, 6개의 번호 중에 중복되는 번호가 없도록 해야 한다.
출력한 후에 사용자에게 "Would you like to generate more numbers? (1:Yes, 2:No) >> "를 물어보고
숫자 2를 입력할 때까지 계속해서 반복하라.

1. 반복문
1-1. 랜덤 생성
1-2. 중복체크
1-3. 배열 저장
1-4. 로또 배열 출력
1-5. 다시 할 말.. 입력받기

*/

int main() {
    int lotto[6];  // 컴퓨터가 만들어 낸 로또 번호
    int count=0;     // 현재 만들어지고 있는 로또 번호의 순서(0, 1, 2, 3, 4, 5)
    int onemore;   // 반복여부 입력 (1:Yes, 2:No)
    int i;         // 반복문을 위한 변수
    int input_seed;
    int number;
    int error;
    
    scanf("%d", &input_seed);
    srand(input_seed);

    while(1){
        error=0;

        number=rand()%45+1;
        for(i=0; i<count; i++){
            if(number==lotto[i]){
                error=1;
                break;
            }
        }
        if(error!=1){
            lotto[count]=number;
            count++;
        }

        if(count==6){
            printf("The generated lotto numbers are ");
            for(i=0; i<6; i++){
                if(i==5) printf("%d.\n", lotto[i]);
                else printf("%d, ", lotto[i]);
            }
            printf("Would you like to generate more numbers? (1:Yes, 2:No) >> ");
            scanf("%d", &onemore);

            if(onemore==1) count=0;
            else if(onemore==2) break;
        }
    }
        
    return 0;
}
