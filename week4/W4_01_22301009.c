#include <stdio.h>

int main() {
    
    int min=1, max=100;
    int i;
    int num;
    int try_input;
    int count=0;

    while(1){
        count ++;
        
        num = (min+max)/2;
        printf("How about %d? (try more : 1, try less : 2, right : 0) ", num);
        scanf("%d", &try_input);

        if(try_input==1){
            min=num+1;
        }
        else if(try_input==2){
            max=num-1;
        }
        else{
            break;
        }
    }

    printf("%d tried.", count);

    return 0;
}