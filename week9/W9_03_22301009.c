#include <stdio.h>

/*
1.체중,신장 입력받는 반복문 10번 반복
2.함수 호출..askBiman..
-->인풋값: 신장,체중
-->비만도 계산: 비만도 수치 = 체중(kg) / (신장(m)의 제곱)
-->비만도 수치 판정: 저체중 0, 정상체중 1, 과체중 2, 경도비만 3, 고도비만 4
-->리턴: 비만도 수치
*/

int askBiman(int height, int weight){
    int bmi=weight/(height*0.01*height*0.01);
    if (bmi < 18.5) return 0;               
    else if (bmi < 23) return 1;             
    else if (bmi < 25) return 2;             
    else if (bmi < 30) return 3;             
    else return 4;      
}


int main() {
    int weight, height;

    for(int i=0; i<10; i++){
        scanf("%d %d", &height, &weight);
        int result = askBiman(height, weight);
        
        printf("Person %d: ", i + 1);

        if (result == 0)
            printf("Underweight\n");
        else if (result == 1)
            printf("Normal weight\n");
        else if (result == 2)
            printf("Overweight\n");
        else if (result == 3)
            printf("Mild obesity\n");
        else if (result == 4)
            printf("Severe obesity\n");
        
    }
    
    return 0;
}
