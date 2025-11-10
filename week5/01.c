#include <stdio.h>
// 여러 사람들의 연령대 숫자 세기
/*
1.사람 수 입력받기
2.반복문.. 태어난 년도 입력해서 배열로 저장
3.나이 출력 -> 2024 - 태어난 년도
4.나이구간 판정 + 카운트
5.결과 출력
*/
int main(){
    int birth_year; 			// 입력받은 태어난 년도
    int year[100];                         // 각 사람들의 생년 (최대 100명) 
    int count_person; 		// 입력된 인원 수
    int count_infant=0;  		// 유아 수
    int count_child=0; 			// 어린이 수
    int count_adolescent=0; 		// 청소년 수
    int count_youth=0; 		    // 청년 수
    int count_middle=0; 			// 중년 수
    int count_old=0;                     // 노년 수
    int i;				// 반복문을 위한 변수

    scanf("%d", &count_person);

    for(i=0; i<count_person; i++){
        scanf("%d", &birth_year);
        year[i]= birth_year;
        int age=2024-year[i];
        printf("The age of the %dth person is %d\n", i+1, age);

        if(age<7) count_infant++;
        else if(age<13) count_child++;
        else if(age<20) count_adolescent++;
        else if(age<30) count_youth++;
        else if(age<60) count_middle++;
        else count_old++;
    }

    printf("Infants: %d\nChild: %d\nTeenager: %d\nYoung adult: %d\nMiddle aged: %d\nElderly: %d\n", count_infant, count_child,count_adolescent, count_youth, count_middle, count_old);

    return 0;
}