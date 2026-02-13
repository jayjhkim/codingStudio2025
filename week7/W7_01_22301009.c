#include <stdio.h>
#include <stdlib.h>

int main() {
    int answer;
    int number_try;
    int count=0;
    int input_seed;

    scanf("%d", &input_seed);
    srand(input_seed);
    
    answer=rand()%100+1;

    while(1){
        count++;
        printf("Try to guess a number between 1 and 100. ");
        scanf("%d", &number_try);

        if(number_try>answer) printf("It's a smaller number.\n");
        else if(number_try<answer) printf("It's a larger number.\n");
        else if(number_try==answer) break;
    }

    printf("You guessed the number in %d attempts.",count);
   
    return 0;
}
