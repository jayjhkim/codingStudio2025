#include <stdio.h>
#include <stdlib.h>

int classSum(int s[5][3], int classnum){
    int sum=0;
    for(int i=0; i<5; i++){
        sum+=s[i][classnum];
    }
    return sum;
}

int studentSum(int s[5][3], int classnum){
    int sum=0;
    for(int i=0; i<3; i++){
        sum+=s[classnum][i];
    }
    return sum;
}
int studentGrade(int s[5][3], int classnum){
    int total=studentSum(s, classnum);
    float avg=total/3.0;

    if(avg>=90) return 'A';
    else if(avg>=80) return 'B';
    else if(avg>=70) return 'C';    
    else if(avg>=60) return 'D';
    else return 'F';

}

int main() {
    int jumsu[5][3];            // 5명의 3과목 점수를 저장하고 있는 2차원 배열 
    char classname[3][20]={"Korean","English","Math"};
    int sum_student[5]={0};         // 학생별 총점
    float average_student[5];   // 학생별 평균
    char grade[5];              // 학생별 등급 
    int sum_class[3]={0};           // 과목별 총점
    float average_class[3];     // 과목별 평균
    int input_seed;

    scanf("%d", &input_seed);
    srand(input_seed); 

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 3; j++) {
            jumsu[i][j] = rand() % 51 + 50;
        }
    }
   
    printf("The scores for 5 students have been generated.\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d - %s %d, %s %d, %s %d\n",
               i + 1,
               classname[0], jumsu[i][0],
               classname[1], jumsu[i][1],
               classname[2], jumsu[i][2]);
    }

    printf("1) The total and average scores for each subject\n");
    for (int j = 0; j < 3; j++) {
        sum_class[j]=classSum(jumsu, j);
        average_class[j]=sum_class[j]/5.0;
        printf("%s - Total %d, Average %.1f\n", classname[j], sum_class[j], average_class[j]);
    }

    printf("2) The total and average scores for each student, along with the grade based on their average\n");
    for (int i = 0; i < 5; i++) {
        sum_student[i]=studentSum(jumsu, i);
        average_student[i]=sum_student[i]/3.0;
        grade[i]=studentGrade(jumsu, i);
        printf("Student %d - Total %d, Average %.1f (Grade %c)\n",
               i + 1, sum_student[i], average_student[i], grade[i]);
    }

    return 0;
}
