#include <stdio.h>
#include <stdlib.h>

/*
    1.랜덤으로 가위(1), 바위(2), 보(3) 셋 중에 하나를 만든다.
    2.사용자에게 가위(1), 바위(2), 보(3) 중에 하나를 숫자로 입력받는다.
    3.사용자가 입력한 것과 컴퓨터가 만들어 낸 것을 비교하여
      컴퓨터가 이기면, "Computer wins!"     
      사용자가 이기면, "User wins!"     
      비기면, "Draw~" 으로 출력한다. 
    4.사용자가 0을 입력할 때까지 위 1)부터 3)을 계속 반복하다가,
      끝나면 그동안 컴퓨터와 사용자가 이긴 횟수와 진 횟수, 비긴 횟수를 출력하라. 
*/

int main() {
    int com_finger;   // 컴퓨터가 낸 가위(1), 바위(2), 보(3)
    int my_finger;    // 사용자가 낸 가위(1), 바위(2), 보(3)
    int score[2][3]={0};  // 결과 횟수 (1행 : 컴퓨터의 승, 무, 패, 2행 : 사용자의 승, 무, 패)
    int input_seed;

    scanf("%d", &input_seed);
    srand(input_seed);
    
    while(1){
        printf("Please enter Rock (1), Paper (2), or Scissors (3). ");
        scanf("%d", &my_finger);
        
        if(my_finger==0) break;
        
        if(my_finger<1 || my_finger>3){
            printf("Invalid input\n");
        }
        else if(my_finger>=1 && my_finger<=3){
            com_finger=rand()%3+1;
            if(com_finger==1) printf("Computer: Rock -> ");
            else if(com_finger==2) printf("Computer: Paper -> ");
            else if(com_finger==3) printf("Computer: Scissors -> ");
        }
        
        if(com_finger==my_finger){
            printf("Draw~\n");
            score[0][1]++;
            score[1][1]++;
        }
            
        //컴퓨터가 이긴 경우
        else if((com_finger==1 && my_finger==3) || (com_finger==2 && my_finger==1) || (com_finger==3 && my_finger==2)){
            printf("Computer wins!\n");
            score[0][0]++;
            score[1][2]++;
        }
            
        //유저가 이긴 경우
        else{
            printf("User wins!\n");
            score[0][2]++;
            score[1][0]++;
        }
   }

    printf("\nComputer: %d wins, %d losses, %d draw\n", score[0][0], score[0][2], score[0][1]);
    printf("User: %d wins, %d losses, %d draw\n", score[1][0], score[1][2], score[1][1]);

    
    return 0;
}
