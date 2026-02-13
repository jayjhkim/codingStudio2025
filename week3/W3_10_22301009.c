#include <stdio.h>

int main() {
    int size;
    int number;
    int max_num, min_num;

    scanf("%d",&size);

    for(int i=0; i<size; i++){
        scanf("%d", &number);
        if(i == 0){
            max_num = number;
            min_num = number;
        }

        if(max_num<=number){
            max_num = number;
        }

        if(min_num>=number){
            min_num = number;
        }
    }

    printf("가장 큰 수 %d\n", max_num);
    printf("가장 작은 수 %d", min_num);  
    
    return 0;
}