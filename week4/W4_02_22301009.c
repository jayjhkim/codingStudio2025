#include <stdio.h>

int main() {
    int rows, columns;
    int number;
    int i, j;

    scanf("%d %d", &rows, &columns);

    for(i=1; i<=rows; i++){
        for(j=1; j<=columns; j++){
            if(i*j<=10){
                printf("%d  ", i*j);
            }
            else{
                printf("%d ", i*j);
            }
        }
        printf("\n");
    }
    
    
    return 0;
}