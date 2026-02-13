#include <stdio.h>
#include <stdlib.h>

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
            sum_student[i] += jumsu[i][j];
            sum_class[j] += jumsu[i][j];
        }
        average_student[i] = sum_student[i] / 3.0;

        if (average_student[i] >= 90) grade[i] = 'A';
        else if (average_student[i] >= 80 && average_student[i] < 90) grade[i] = 'B';
        else if (average_student[i] >= 70 && average_student[i] < 80) grade[i] = 'C';
        else if (average_student[i] >= 60 && average_student[i] < 70) grade[i] = 'D';
        else if (average_student[i]<60) grade[i] = 'F';
        }

    for (int j = 0; j < 3; j++) {
        average_class[j] = sum_class[j] / 5.0;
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
        printf("%s - Total %d, Average %.1f\n", classname[j], sum_class[j], average_class[j]);
    }

    printf("2) The total and average scores for each student, along with the grade based on their average\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d - Total %d, Average %.1f (Grade %c)\n",
               i + 1, sum_student[i], average_student[i], grade[i]);
    }

    return 0;
}
