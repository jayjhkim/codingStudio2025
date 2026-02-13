#include <stdio.h>

int main() {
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

    for (i=0; i<count_person; i++){
        scanf("%d", &year[i]);
        
        birth_year=year[i];
        int age = 2024-birth_year;
        printf("The age of the %dth person is %d \n", (i+1), age);

        
        if(age<7){
            count_infant+=1;
        }
        else if(age>=7 && age<13){
            count_child+=1;
        }
        else if(age>=13 && age<20){
            count_adolescent+=1;
        }
        else if(age>=20 && age<30){
            count_youth+=1;
        }
        else if(age>=30 && age<60){
            count_middle+=1;
        }
        else if(age>=60){
            count_old+=1;
        }
        

    }

    printf("Infants: %d \n", count_infant);
    printf("Child: %d \n", count_child);
    printf("Teenager: %d \n", count_adolescent);
    printf("Young adult: %d \n", count_youth);
    printf("Middle aged: %d \n", count_middle);
    printf("Elderly: %d \n", count_old);

    return 0;
}