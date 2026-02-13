#include <stdio.h>
/*
1.사람수 입력받기
2.태어난 연수 입력받기 -->입력받은 사람 수만큼 반복
3.배열로 저장
4.생년에 맞는 연령대 번호 리턴
*/

int ageToGroup(int b){
    int age= 2024 - b;
    int group;

    if(age<7) group= 0;
    else if(age>=7 && age<13) group= 1;
    else if(age>=13 && age<20) group= 2;
    else if(age>=20 && age<30) group= 3;
    else if(age>=30 && age<60) group= 4;
    else if(age>=60) group= 5;

    return group;
}

int main() {
    //int birth_year; 			// 입력받은 태어난 년도
    int year[100]; 			// 각 사람들의 생년 (최대 100명)
    int count_person; 		// 입력된 인원 수
    int count[6]={0}; 			// 6가지 연령대별 숫자

    scanf("%d", &count_person);

    for(int i=0; i<count_person; i++){
        scanf("%d", &year[i]);
    }
    for(int i=0; i<count_person; i++){
        int age = 2024 - year[i];
        printf("Age of person %d is %d\n", i + 1, age);
        int group = ageToGroup(year[i]);
        count[group]++;
    }

    printf("The number of infant is %d\n", count[0]);
    printf("The number of child is %d\n", count[1]);
    printf("The number of teenager is %d\n", count[2]);
    printf("The number of young adult is %d\n", count[3]);
    printf("The number of middle-aged is %d\n", count[4]);
    printf("The number of elderly is %d\n", count[5]);
    
    return 0;
}
