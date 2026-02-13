#include <stdio.h>

int main() {
    int height; 	
    int i, j;
    int mid;

    scanf("%d", &height);
    mid=height/2+1;

    for(i=1; i<=height; i++){
        for(j=0; j<height-i; j++){
            printf(" ");
        }
        printf("*");

        if(i==mid){
            for(j=0; j<2*i-3; j++){
                printf("*");
            }
        }
        else{
            for(j=0; j<2*i-3; j++){
                printf(" ");
            }
        }

        if(i > 1){
            printf("*");
        }
        printf("\n");
        
    }
    
    return 0;
}