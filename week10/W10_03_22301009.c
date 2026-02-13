#include <stdio.h>
#include <stdlib.h>
void evalClass(int j[5][3], int i, int* s, float* a);
/*
파라미터 : 점수배열(j)과 과목번호(i=0,1,2),
총점을 저장할 변수의 포인터(s), 평균을 저장할 변수의 포인터(a)
리턴값 : 없음
수행내용 : 점수배열과 과목번호를 받아서, 총점과 평균을 계산해 저장함
*/

void evalStudent(int j[5][3], int i, int* s, float* a, char* g);
/*
파라미터 : 점수배열(j)과 학생번호(i=0,1,2,3,4)
총점을 저장할 변수의 포인터(s), 평균을 저장할 변수의 포인터(a), 등급을 저장할 변수의 포인터(g)
리턴값 : 없음
수행내용 : 점수배열과 과목번호를 받아서, 총점과 평균, 등급을 계산해 저장함
*/

int main(void) {
	int score[5][3]; 		// A 2D array storing the scores of 5 students in 3 subjects 
	char classname[3][20]={"Korean","English","Math"};
	int sum; 				// Total score
	float avg;  			// Average score 
	char grade; 			// Grade
	int i, j;  				// Variable for loop
    int seed;
    
    scanf("%d", &seed);
    srand(seed);
	for(i=0;i<5;i++)
		for(j=0;j<3;j++)
			score[i][j] = rand()%50+51;

	printf("Scores of 5 students are generated.\n");
	for(i=0;i<5;i++){
		printf("Student %d ",i+1);
		for(j=0;j<3;j++){
			printf("%s %d", classname[j], score[i][j]);
			if(j<2) printf(", ");
			else printf("\n");
		}
	}
	
	printf("1) The total and average scores for each subject\n");
	for(i=0;i<3;i++){
		evalClass(score, i, &sum, &avg);
		printf("%s - Total %d Average %.1f\n",classname[i],sum,avg);
	}

	printf("2) The total and average scores for each student, along with the grade based on their average\n");
	for(i=0;i<5;i++){
		evalStudent(score, i, &sum, &avg, &grade);
		printf("Student %d - Total %d Average %.1f (Grade %c)\n",i+1,sum,avg,grade);
	}

	return 0;
}

void evalClass(int j[5][3], int i, int* s, float* a){
    *s=0;
    for(int x=0; x<5; x++){
        *s+=j[x][i];
    }
    *a= (float) *s/5;
}

void evalStudent(int j[5][3], int i, int* s, float* a, char* g){
    *s=0;
    for(int x=0; x<3; x++){
        *s+=j[i][x];
    }
    *a= (float) *s/3;
    
    if(*a>=90) *g='A';
    else if(*a>=80) *g='B';
    else if(*a>=70) *g='C';
    else if(*a>=60) *g='D';
    else *g='F';
}



