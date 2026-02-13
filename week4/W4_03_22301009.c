#include <stdio.h>

int main() {
    int mode;
    int i, j;

    scanf("%d", &mode);

    if (mode==1){
        for(i=3; i<=9; i+=2){
            for(j=1; j<=9; j++){
                if(i*j<10){
                    printf("%d X %d =  %d", i, j, i*j);
                }
                else{
                    printf("%d X %d = %d", i, j, i*j);
                }
                if(j%3==0){
                    printf("\n");
                }
                else{
                    printf("    ");
                }
            }
            printf("\n");
        }
    }

        
    else{
        for(i=2; i<=9; i+=2){
            for(j=1; j<=9; j++){
                if(i*j<10){
                    printf("%d X %d =  %d", i, j, i*j);
                }
                else{
                    printf("%d X %d = %d", i, j, i*j);
                }
                if(j%3==0){
                    printf("\n");
                }
                else{
                    printf("    ");
                }
            }
            printf("\n");
        }
    }
    
    return 0;
}