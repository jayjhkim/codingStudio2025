#include <stdio.h>

int main() {
    int size; 	
    int i, j;

    scanf("%d", &size);

    for(i=1; i<=size; i++){
        for(j=0; j<i; j++){
            printf("*");
        }
        for(j=0; j<2*(size-i); j++){
            printf(" ");
        }
        for(j=0; j<i; j++){
            printf("*");
        }
        printf("\n");
    }

    for(i=size-1; i>=1; i--){
        for(j=0; j<i; j++){
            printf("*");
        }
        for(j=0; j<2*(size-i); j++){
            printf(" ");
        }
        for(j=0; j<i; j++){
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}