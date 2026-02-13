#include <stdio.h>

int main() {
    int num[10]; 				// 10개의 숫자
    int first;  					// 첫 번째로 큰 수
    int second; 				// 두 번째로 큰 수
    int second_max_index=-1; 		// 두 번째로 큰 수의 인덱스 
    int i;  					// 반복문을 위한 변수 
    int first_index;

    
    for(i=0; i<10; i++){
        scanf("%d", &num[i]);

        if(i==0){
            first=num[i];
            first_index=0;
        }

        else if(num[i]>first){
            second=first;
            second_max_index=first_index;
            
            first=num[i];
            first_index=i;
        }
            
        else if(second_max_index==-1 || num[i]>second){
            second=num[i];
            second_max_index=i;
        }
    }

    if(second_max_index==-1){
        second_max_index=0;
        second=first;
    }
    
    if(second_max_index==0){
        printf("Second largest number: %d (%dst)", second, second_max_index+1);
    }
    else if(second_max_index==1){
        printf("Second largest number: %d (%dnd)", second, second_max_index+1);
    }
    else if(second_max_index==2){
        printf("Second largest number: %d (%drd)", second, second_max_index+1);
    }
    else{
        printf("Second largest number: %d (%dth)", second, second_max_index+1);
    }
    
    
    return 0;
}