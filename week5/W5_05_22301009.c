#include <stdio.h>

int main() {
    int monthdays[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int month, day; 			// 입력받은 월, 일
    int day_count=0; 				// 1년 중 날 수
    int i;  					// 반복문을 위한 

    scanf("%d %d", &month, &day);
    
    for(i=0; i<month-1; i++){
        day_count+=monthdays[i];

    }

    i=month-1;
    
    if(day>monthdays[i] || month>12){
        printf("You entered wrong input.");
    }
    else if(day<=monthdays[i] && month<=12){
        printf("%d", day_count+day);
    }
    
    
    return 0;
}