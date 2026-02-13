#include <stdio.h>
/*
1.데이터 개수 읽기
2.stdin으로부터 fscanf()를 사용하여 이름, C, Java, Python 성적 읽기
3.총점, 평균 계산.. 각 사람의 점수와 총점, 평균 출력
4.각 교과목별 평균과 가장 높은 점수를 받은 사람의 이름, 점수를 출력하라.
*/
struct st_score{
    char name[10]; 		// 이름 
    int score[3]; 			// 점수 (C, Java, Python)
    int sum; 				// 총점
    float avg; 			// 평균 
};

void studentScore(struct st_score *s);
int subjectTop(struct st_score s[], int size, int i);

int main() {
    int i, size;
    float cavg=0, javg=0, pavg=0;
    fscanf(stdin,"%d", &size);
    printf("%d records read.\n", size);
    struct st_score s[size];
    for(i=0; i<size; i++){
        fscanf(stdin, "%s %d %d %d",s[i].name,&s[i].score[0],&s[i].score[1],&s[i].score[2]);
        studentScore(&s[i]);
        printf("%s %d %d %d %d %.1f\n",s[i].name, s[i].score[0], s[i].score[1], s[i].score[2], s[i].sum, s[i].avg);
    }

    for(i=0; i<size; i++){
        cavg+=s[i].score[0];
        javg+=s[i].score[1];
        pavg+=s[i].score[2];
    }

    cavg/=size;
    javg/=size;
    pavg/=size;

    i=subjectTop(s,size,0);
    printf("C - average : %.1f, Top : %s (%d)\n", cavg, s[i].name, s[i].score[0]);
    i=subjectTop(s,size,1);
    printf("Java - average : %.1f, Top : %s (%d)\n", javg, s[i].name, s[i].score[1]);
    i=subjectTop(s,size,2);
    printf("Python - average : %.1f, Top : %s (%d)\n", pavg, s[i].name, s[i].score[2]);
 
    return 0;
}

void studentScore(struct st_score *s){
    s->sum=s->score[0]+s->score[1]+s->score[2];
    s->avg=(float)s->sum/3;
}

int subjectTop(struct st_score s[], int size, int i){
    int maxindex=0;
    int max=s[0].score[i];
    for(int k=1; k<size; k++){
       if(s[k].score[i]>max){
            max=s[k].score[i];
            maxindex=k;
        }
    }
    return maxindex;
}

