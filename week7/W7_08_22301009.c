#include <stdio.h>
#include <stdlib.h>

int main() {
    int code_e[3]={0};
    int code_n[6]={0};
    int fnumber;
    int input_seed;
    
    scanf("%d", &input_seed);
    srand(input_seed);
    
    printf("10 codes have been generated.\n");
    
    for (int j = 0; j < 10; j++){
        for (int i = 0; i < 3; i++) 
            code_e[i]=rand()%26+'A';  
        
        code_n[0] = rand() % 9 + 1;

        for (int i = 1; i < 6; i++) 
            code_n[i]=rand()%10;
        
        printf("Code #%d : ", j+1);
        
        for (int k = 0; k < 3; k++) printf("%c", code_e[k]);
        printf("-");
        for (int k = 0; k < 6; k++) printf("%d", code_n[k]);  
        printf("\n");   
    }
    return 0;
}
