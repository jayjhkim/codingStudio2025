#include <stdio.h>


int markBingo(int num, int b[]);
void printBingo(int b[]);
static int bingo_type = 0;
static int bingo_idx  = 0;


int main(void){
    int bingo[25] = {0};
    int n;


    while(1){
        printf("Enter a number(1~25) > ");
        if (scanf("%d", &n) != 1) {
            break;
        }


        if(n < 1 || n > 25){
            printf("EXIT!\n");
            break;
        }


        int res = markBingo(n, bingo);
        if(res == 0){
            printf("중복!\n");
            continue;
        }else if(res == 1){
            if(bingo_type == 1){
                printf("빙고!\n");
            }else if(bingo_type == 2){
                printf("빙고!\n");
            }else{
                printf("빙고!\n");
            }
            printf("BINGO MATRIX\n");
            printBingo(bingo);
            break;
        }
    }

    return 0;
}
int markBingo(int num, int b[]){
    int idx = num - 1;
    if(b[idx] == 1) return 0;
    b[idx] = 1;
    int r = idx / 5;
    int c = idx % 5;
    int ok = 1;
    for(int j = 0; j < 5; j++){
        if(b[r*5 + j] == 0){ ok = 0; break; }
    }
    if(ok){
        bingo_type = 1;
        bingo_idx  = r;
        return 1;
    }
    ok = 1;
    for(int i = 0; i < 5; i++){
        if(b[i*5 + c] == 0){ ok = 0; break; }
    }
    if(ok){
        bingo_type = 2;
        bingo_idx  = c;
        return 1;
    }
    return -1;
}


void printBingo(int b[]){
    const char *bar = "---------------------";
    for(int i = 0; i < 5; i++){
        printf("%s\n", bar);
        printf("| %d | %d | %d | %d | %d |\n",
        b[i*5 + 0], b[i*5 + 1], b[i*5 + 2], b[i*5 + 3], b[i*5 + 4]);
    }
    printf("%s\n", bar);
}
