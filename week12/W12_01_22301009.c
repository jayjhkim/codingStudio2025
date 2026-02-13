#include <stdio.h>
/*
fscanf()를 사용하여 5명의 신장(cm 단위)과 체중(kg 단위)를 입력 받아
그 중에서 비만인 사람의 숫자를 파악하여 출력
*/

struct bmi_struct {
    int height, weight; 		// 키(cm), 몸무게(kg)
    float bmi; 			// 비만도
};

float evalBmi(int h, int w);
/*
파라미터: h = 신장(cm 단위), w = 체중(kg 단위)
리턴값 : 비만도 = 체중(kg) / (신장(m)의 제곱)
수행내용 : 파라미터로 받은 신장, 체중을 가지고 비만도를 계산하여 리턴
*/

int main() {
    int count=0;
    struct bmi_struct one;
    
    for(int i=0; i<5; i++){
        fscanf(stdin,"%d %d",&one.height, &one.weight);
        one.bmi=evalBmi(one.height, one.weight);
        printf("%d번째 사람 : %d %d\n", i+1, one.height, one.weight);

        if(one.bmi>=25){
            count++;
        }
    }

    printf("총 %d명", count);
    
    return 0;
}

float evalBmi(int h, int w){
    float bmi=(float) w/(h*0.01*h*0.01);
    return bmi;
}
