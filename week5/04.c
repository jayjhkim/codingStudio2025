#include <stdio.h>

//10개의 숫자를 입력받아 배열에 저장한 후에 이 중에서 두 번째로 큰 수가 몇 번째 숫자인지 찾아내어 출력하라.
/*
1.반복문으로 숫자 10개 입력받아 저장하기
2.첫 숫자를 젤 큰수로 먼저 저장해
3.반복문으로 비교.. 더 큰 수가 나올 시, 해당하는 인덱스 저장+ 숫자 저장
4.이전 껄 두번째 큰 수로 저장
*/

int main(){
    int num[10]; 				// 10개의 숫자
    int first;  					// 첫 번째로 큰 수
    int second; 				// 두 번째로 큰 수
    int second_max_index=-1; 		// 두 번째로 큰 수의 인덱스 
    int i;  					// 반복문을 위한 변수 
    int first_index;	

    for(i=0; i<10; i++){
        scanf("%d", num[i]);
        if(i==0){
            first=num[i];
            first_index=i;
        }
       else if(num[i]>first){
            second=first;
            second_max_index=first_index;

            first=num[i];
            first_index=i;
       }
       else if(num[i]>second || second_max_index==-1){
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
