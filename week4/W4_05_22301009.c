#include <stdio.h>

int main() {
    int family; 					
    int children, adult, senior;			
    int all_children=0, all_adult=0, all_senior=0; 		
    int i, j;

    scanf("%d", &family);

    for(i=0; i<family; i++){
        scanf("%d %d %d", &children, &adult, &senior);

        for(j=0; j<children; j++){
            printf("@");
        }
        printf(" ");
            
        for(j=0; j<adult; j++){
            printf("#");
        }
        printf(" ");
        
        for(j=0; j<senior; j++){
            printf("$");
        }
        printf("\n");

        all_children+=children;
        all_adult+=adult;
        all_senior+=senior;
    }

    printf("The total number of people in all families is as follows: \n");
    for(j=0; j<all_children; j++){
        printf("@");
    }
    printf(" ");
    for(j=0; j<all_adult; j++){
        printf("#");
    }
    printf(" ");
    for(j=0; j<all_senior; j++){
        printf("$");
    }
    printf("\n");
    
    return 0;
}