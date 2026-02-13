#include <stdio.h>

int markBingo(int num, int b[5][5]){
    if(num<1 || num>25) return -2;

    int row=(num-1)/5;
    int col=(num-1)%5;

    if(b[row][col]==1){
        printf("중복!\n");
        return 0;
    }

    b[row][col]=1;

    int bingoRow=1;
    for(int j=0; j<5; j++){
        if(b[row][j]==0){
            bingoRow=0;
            break;
        }
    }

    int bingoCol=1;
    for(int i=0; i<5; i++){
        if(b[i][col]==0){
            bingoCol=0;
            break;
        }
    }

    if(bingoRow||bingoCol){
        printf("빙고!\n");
        return 1;
    }

    return -1;
}

void printBingo(int b[5][5]){
    printf("BINGO MATRIX\n");
    for(int i=0; i<5; i++){
        printf("---------------------\n");
        for(int j=0; j<5; j++){
            printf(" | %d", b[i][j]);            
        }
        printf(" |\n");
    }
    printf("---------------------\n");
}


int main() {
    int bingo[5][5]={0}; 		// 빙고용 매트릭스
    int num;
    int result;

    while(1){
        printf("Enter a number(1~25) > ");
        scanf("%d", &num);

        if(num<1||num>25){
            printf("EXIT!\n");
            break;
        }
        result=markBingo(num, bingo);

        if(result==1) break;
    }

    printBingo(bingo);

    return 0;
}
