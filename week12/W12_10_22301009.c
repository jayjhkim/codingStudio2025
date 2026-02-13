#include <stdio.h>
#include <stdlib.h>
//주요내용 : bingo 완성여부를 검사할 때에 대각선으로 채워진 빙고의 경우도 검사할 수 있도록 한다.

int markBingo(int num, int b[25]);
/*리턴값 :
이미 마크되어 있었음 0,
마크 안되어 마크 하였는데 빙고 완성됨 1,
마크 안되어 마크 하였는데 빙고는 미완성 -1,
수행내용 : 현재의 빙고매트릭스에 선택된 칸번호에 해당되는 칸 검사한 후 마크함
이 함수에서 출력할 내용
빙고! ?번째 행 // 특정 행(?번째 행)이 모두 채워짐!
빙고! ?번째 열 // 특정 열(?번째 열)이 모두 채워짐!
빙고! 대각선 // 대각선이 모두 채워짐!
중복! // 이미 0으로 마크된 칸임*/

void shuffleBingo(int b[25]);
/*수행내용 : 현재의 빙고매트릭스의 원소들을 무작위로 섞는다.
섞는 방법은 임의로 두 개의 칸을 골라서, 두 칸의 값을 맞바꾸는 작업을 50번 정도 수행하면 된다.
단, 선택된 두 칸은 중복되어서는 안된다.*/

void printBingo(int b[25]);

int main(void) {
	int bingo[25]; 		// 빙고용 매트릭스
	int count=0; 		// 시도 횟수 
	int number; 		// 입력받는 번호 
	int check; 			// 빙고검사결과값 
	int i;
	int seed;
	scanf("%d", &seed);
	srand(seed); 			// 랜덤 초기화 
	// 빙고매트릭스 초기화(1부터 25까지 순서대로 넣음)
	for(i=0;i<25;i++) bingo[i]= i+1;
	shuffleBingo(bingo);  	// 빙고 매트릭스 섞기 
	printBingo(bingo); 	// 빙고 매트릭스 출력 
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
	printBingo(bingo); 	// 빙고 매트릭스 출력 
	printf("%d번 시도됨!\n", count);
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
        printf("중복!\n");
        return -2;
    }

    b[index]=0;

    int row=index/5;
    int col=index%5;

    int bingo=0;

    int full =1;
    for(int c=0; c<5; c++){
        if(b[row*5+c]!=0) full=0;
    }
    if(full){
        printf("빙고! %d번째 행\n",row+1);
        bingo=1;
    }
    full=1;
    for(int r=0; r<5; r++){
        if(b[r*5+col]!=0) full=0;
    }
    if(full){
        printf("빙고! %d번째 열\n",col+1);
        bingo=1;
    }
    if(index%6==0){
        full=1;
        for(int i=0; i<5; i++){
            if(b[i*5+i]!=0) full=0;
        }
        if(full){
            printf("빙고! 대각선\n");
            bingo=1;
        }
    }

    if(index%4==0 && index!=0 && index!=24){
        full=1;
        for(int i=0; i<5; i++){
            if(b[i*5+(4-i)]!=0) full=0;
        }
        if(full){
            printf("빙고! 대각선\n");
            bingo=1;
        }
    }

    if(bingo) return 1;
    return -1;
}

void shuffleBingo(int b[25]){
    int temp;
    int x,y;
    
    for(int i=0; i<50; i++){
        x=rand()%25;
        y=rand()%25;
        if(x==y){
            i--;
        }
        temp=b[x];
        b[x]=b[y];
        b[y]=temp;
    }
}
