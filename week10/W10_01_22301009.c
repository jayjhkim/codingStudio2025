
//5명의 신장(cm 단위)과 체중(kg 단위)를 입력받아 이 중에서 비만인 사람의 숫자를 파악하여 출력

/*
void askHW(float* h, float* w);
파라미터:키과 몸무게 값을 저장할 변수의 포인터 (h, w)
리턴값:없음
수행내용:
1.키(cm)과 몸무게(kg)을 화면에서 입력받기
2.h포인터를 통해 미터(float)로 환산한 키 저장
3.w포인터를 통해 몸무게(float)값을 저장
*/

#include <stdio.h>
void askHW(float* h, float* w);

int main(void) {
	float height, weight, bmi;
	int count=0;
	for(int i=0;i<5;i++){
		askHW(&height, &weight);
		bmi = weight / (height*height);
		if (bmi > 25) count++;
	}
	printf("%d\n", count);
	return 0;
}

void askHW(float* h, float* w) {

    scanf("%f %f", h, w);
    *h= *h*0.01;
    *w= *w;
}