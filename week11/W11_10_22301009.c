#include <stdio.h>
#include <stdlib.h>
int markBingo(int num, int b[25]);
/*
이 함수에서는 선택된 칸의 번호에 대해서 검사
마크(0으로 바꿈)하는 작업을 수행
빙고가 완성되었는지 확인하여 그 결과를 리턴 하는 작업을 수행
파라미터 : 선택된 칸번호(num), 빙고매트릭스(b)
리턴값 :
    이미 마크되어 있었음 0,
    마크 안되어 마크 하였는데 빙고 완성됨 1,
    마크 안되어 마크 하였는데 빙고는 미완성 -1,
수행내용 : 현재의 빙고매트릭스에 선택된 칸번호에 해당되는 칸 검사한 후 마크함
이 함수에서 출력할 내용:
    빙고! ?번째 줄 // 특정 행이 모두 채워짐!
    *빙고! ?번째 칸 // 특정 열이 모두 채워짐!
    *중복! // 이미 0으로 마크된 칸임
*/
void shuffleBingo(int b[25]);
/*
파라미터 : 빙고매트릭스(b)
리턴값 : 없음
수행내용 : 현재의 빙고매트릭스의 원소들을 무작위로 섞는다.
섞는 방법은 임의로 두개의 칸을 골라서, 두 칸의 값을 맞바꾸는 작업을 50번 정도 수행하면 된다.
5*5 크기의 빙고게임을 진행하는 모습을 간단하게 시뮬레이션 하려고 한다.
빙고 매트릭스의 값은 1~25 사이의 숫자 중 하나이다.
또한 제공된 printBingo() 함수를 사용하여 빙고 매트릭스를 화면에 표시하라.
*/
void printBingo(int b[25]);

int main() {
	int bingo[25]; 			// 빙고용 매트릭스
	int count=0; 			// 시도 횟수 
	int number; 			// 입력받는 번호 
	int check; 				// 빙고검사결과값 
	int i;
	int seed;
	scanf("%d", &seed);
	srand(seed); 			// 랜덤 초기화 
	// 빙고매트릭스 초기화(1부터 25까지 순서대로 넣음)
	for(i=0;i<25;i++) bingo[i]= i+1;

	shuffleBingo(bingo);  		// 빙고 매트릭스 섞기 
	printBingo(bingo); 		// 빙고 매트릭스 출력 
	while(1){
		printf("Enter a number(1~25) > ");
		scanf("%d", &number);
		if((number<1||number>25)) break;
		else {
			check = markBingo(number, bingo);
			if(check!=0) count++;
			if(check==1) break;
		}
	}
	printBingo(bingo); 		// 빙고 매트릭스 출력 
	printf("Tried %d times!\n", count);
	return 0;
}

void printBingo(int b[25]){
	int i;
	printf("BINGO MATRIX\n");
	for(i=0;i<25;i++){
		if(i%5==0) 
			printf("--------------------------\n|");
		printf(" %2d |",b[i]);
		if(i%5==4) printf("\n");
	}
	printf("--------------------------\n");
}

int markBingo(int num, int b[25]){
    int index=-1;
    for(int i=0; i<25; i++){
        if(b[i]==num){
            index=i;
            break;
        }
    }
    if(index==-1){
        printf("Duplicated!\n");
        return 0;
    }
    b[index]=0;

    int r=index/5;
    int c=index%5;

    int ok=1;
    for(int j=0; j<5; j++){
        if(b[r*5+j]!=0){
            ok=0;
            break;
        }
    }
    if(ok){
        printf("Bingo! At row %d\n", r+1);
        return 1;
    }

    ok=1;
    for(int i=0; i<5; i++){
        if(b[i*5+c]!=0){
            ok=0;
            break;
        }
    }
    if(ok){
        printf("Bingo! At column %d\n", c+1);
        return 1;
    }
    return -1;
}

void shuffleBingo(int b[25]){
    for(int i=0; i<50; i++){
        int x=rand()%25;
        int y=rand()%25;
        int temp=b[x];
        b[x]=b[y];
        b[y]=temp;
    }
}

