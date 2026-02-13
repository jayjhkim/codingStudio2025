#include <stdio.h>

int main() {
    int i,j;					// 반복문을 위한 변수
	int jumsu=0;  				// 점수 계산용 변수
	int count;  				// 인원수 계산용 변수
	char names[5][20]={"James", "David", "Simon", "Peter", "Jason"}; // 학생 이름
	int sheet[5][10];  			// 학생별 답안내용
	int answer[10]={1,2,3,4,1,2,3,4,3,2}; 	// 정답순서
	int grade[5];  // 학생별 등급
    char *grade_name[3] = {"1st", "2nd", "Fail"};

    
	for(i=0;i<5;i++){
		for(j=0;j<10;j++)
			scanf("%d", &sheet[i][j]); 	// i번째 학생의 답안 10개 입력 
	}

     for(i=0; i<5; i++){
        jumsu=0;
         
        for(j=0; j<10; j++){
            if(sheet[i][j] == answer[j]){
                jumsu++;
            }  
        }
         
        if(jumsu>=9){
            grade[i]=1;
        }
        else if(jumsu>=7){
            grade[i]=2;
        }
        else {
            grade[i]=3;  
        }
    }

    printf("Grade result\n");
    
    for(i=1; i<=3; i++){
        count=0;
        printf("%s : ", grade_name[i-1]);
        
        for(j=0; j<5; j++){
            if(grade[j] == i){
                printf("%s ", names[j]);
                count++;
            }
        }
        printf("(%d)\n", count);
    }
    
    return 0;
}