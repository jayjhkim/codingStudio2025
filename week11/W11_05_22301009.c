#include <stdio.h>
/*
1.fscanf() 함수를 통해 표준입력(stdin)으로부터 데이터 수 입력받기
2.이름, C, Java, Python 성적점수를 읽어들여
2.각 사람의 점수와 총점, 평균
3.각 교과목별 평균, 가장 높은 점수를 받은 사람의 이름, 점수를 출력

stdin에서 읽어올 때에 첫 줄에서 데이터 개수를 알려줌 (최대 20개로 가정)
필요한 함수가 있으면 직접 만들어 사용할 것!
*/
int topScore(int subject[], int size);

int main() {
    int size;
    char name[20][20];
    int c[20],java[20],python[20];
    int stu_sum[20];
    float stu_avg[20];
    float cavg=0, javg=0, pavg=0;
    int i;
    
    fscanf(stdin,"%d", &size);
    printf("%d records read.\n", size);

    for(i=0; i<size; i++){
        fscanf(stdin, "%s %d %d %d", name[i], &c[i], &java[i], &python[i]);
        stu_sum[i]=c[i]+java[i]+python[i];
        stu_avg[i]=(float)stu_sum[i]/3;
        printf("%s\t%d  %d  %d  %d  %.1f\n", name[i], c[i], java[i], python[i], stu_sum[i], stu_avg[i]);
    }

    for(i=0; i<size; i++){
        cavg+=c[i];
        javg+=java[i];
        pavg+=python[i];
    }

    cavg/=size;
    javg/=size;
    pavg/=size;

    i=topScore(c, size);
    printf("C - average : %.1f, Top : %s (%d)\n", cavg, name[i], c[i]);
    i=topScore(java, size);
    printf("Java - average : %.1f, Top : %s (%d)\n", javg, name[i], java[i]);
    i=topScore(python, size);
    printf("Python - average : %.1f, Top : %s (%d)\n", pavg, name[i], python[i]);   
    
    return 0;
}


int topScore(int subject[], int size){
    int max;
    int max_index;
    for(int i=0; i<size; i++){
        if(i==0){
            max=subject[i];
            max_index=i;
        }
        else if(subject[i]>max){
            max=subject[i];
            max_index=i;
        }
    }
    return max_index;
}
