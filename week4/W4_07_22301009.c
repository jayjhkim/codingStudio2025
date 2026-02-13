#include <stdio.h>

int main() {
    int height; 	
    int blank; 				
    int i, j;

    scanf("%d %d", &height, &blank);

    for(i=0; i<height; i++){
        for(j=0; j<blank; j++){
            printf(" ");
        }
        for(j=height-i; j>0; j--){
            printf(" ");
        }
        for(j=0; j<=i; j++){
            printf("*");
        }
         printf("\n");
    }
    return 0;
}