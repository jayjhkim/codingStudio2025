#include <stdio.h>
//1.stdin으로부터 fscanf()를 사용하여 학생 5명의 국어, 영어, 수학 점수를 입력받기
//2.각 과목별 총점과 평균 점수 + 각 학생별 총점과 평균점수, 평균에 따른 등급 출력

struct st_score{
 int kor, eng, mat;
 int sum;
 float avg;
 char grade;
};

void sumClass(struct st_score p[], int* sum, float* avg, int i);
/*
파라미터 :
 p : 구조체 배열,
 sum : 총점 변수 포인터,
 avg : 평균 변수 포인터,
 i : 0, 1, 2 (과목의 종류; 국어, 영어, 수학)
리턴값 : 없음
수행내용 : 구조체 배열 내의 해당 과목(i)의 모든 점수의 총점과 평균을 계산하여 포인터 변수를 통해 값을 저장
*/

void evalStudent(struct st_score* p);
/*
파라미터 : 구조체 포인터
리턴값 : 없음
수행내용 : 학생의 점수 구조체 포인터를 받아 총점과 평균, 등급 계산하여 저장
    평균 90이상 : A
    평균 80이상 ~ 90미만 : B
    평균 70이상 ~ 80미만 : C
    평균 60이상 ~ 70미만 : D
    평균 60미만 : F

*/

int main() {
    struct st_score p[5];
    int i;
    int sum;
    float avg;
    
    for(i=0; i<5; i++){
        fscanf(stdin, "%d %d %d", &p[i].kor, &p[i].eng, &p[i].mat);
        printf("%d번 학생 : 국어 %d, 영어 %d, 수학 %d\n", i+1, p[i].kor, p[i].eng, p[i].mat);
        evalStudent(p+i);
    }
    
    printf("1) 각 과목별 총점과 평균점수\n");
    
    sumClass(p, &sum, &avg, 0);
    printf("국어 - 총점 %d 평균 %.1f\n", sum, avg);

    sumClass(p, &sum, &avg, 1);
    printf("영어 - 총점 %d 평균 %.1f\n", sum, avg);

    sumClass(p, &sum, &avg, 2);
    printf("수학 - 총점 %d 평균 %.1f\n", sum, avg);

    printf("2) 각 학생별 총점과 평균점수, 평균에 따른 등급\n");
    for(i=0; i<5; i++){
        printf("%d번 학생 - 총점 %d 평균 %.1f (등급 %c)\n", i+1, p[i].sum, p[i].avg, p[i].grade);
    }
 
    return 0;
}

void sumClass(struct st_score p[], int* sum, float* avg, int i){
    *sum=0;

    for(int k=0; k<5; k++){
        if(i==0) *sum+=p[k].kor;
        else if(i==1) *sum+=p[k].eng;
        else if(i==2) *sum+=p[k].mat;
    }
    *avg=(float)*sum/5;
}

void evalStudent(struct st_score* p){
    p->sum=p->kor+p->eng+p->mat;
    p->avg=(float)p->sum/3;

    if(p->avg>=90) p->grade='A';
    else if(p->avg>=80) p->grade='B';
    else if(p->avg>=70) p->grade='C';
    else if(p->avg>=60) p->grade='D';
    else p->grade='F';
}

