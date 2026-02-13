#include <stdio.h>

int main() {
    int bingo[5][5]={0}; // 5*5 매트릭스
    int i,j;
    int n, num;

    scanf("%d", &n);

    for(i=0; i<n; i++){
        scanf("%d", &num);
        if(num<1 || num>25) continue;

        int row = (num-1)/5;
        int col = (num-1)%5;

        if(bingo[row][col]==0){
            bingo[row][col]=1;
        }
    }

    for(i=0; i<5; i++){
        printf("---------------------\n");
        for(j=0; j<5; j++){
            printf("| %d ", bingo[i][j]);
        }
        printf("|\n");
    }

    printf("---------------------");

    
    return 0;
}