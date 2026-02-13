#include <stdio.h>

int markBingo(int num, int b[5][5]){
    if(num<1 || num>25) return -1;

    int row=(num-1)/5;
    int col=(num-1)%5;

    if(b[row][col]==1){
        printf("중복!\n");
        return 0;
    }
    else{
        b[row][col]=1;
        return 1;
    }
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

    while(1){
        printf("Enter a number(1~25) > ");
        scanf("%d", &num);

        if(num<1||num>25){
            printf("EXIT!\n");
            break;
        }
        markBingo(num,bingo);
    }

    printBingo(bingo);

    return 0;
}
