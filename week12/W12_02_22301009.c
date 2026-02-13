#include <stdio.h>
//다음 구조체를 이용하여 직사각형 2개의 좌상점의 좌표값(x, y)와 우하점의 좌표값(x, y)을 입력받은 후 2개의 직사각형이 평면좌표 상에서 겹치는 부분이 있는지의 여부를 출력하라.
/*
1.좌표값 입력받기
2.직사각형의 겹침여부 파악
  ->사각형 비교, 겹치지 않는 경우들 나열 ..
*/

struct rectangle{ 
  int x1, y1; // 좌상점 좌표값 (왼쪽 위 모서리) 
  int x2, y2; // 우하점 좌표값 (오른 아래 모서리) 
};

int checkOverlap(struct rectangle r1, struct rectangle r2);
/*
파라미터: r1 = 직사각형1, r2 = 직사각형2
리턴값 : r1과 r2가 서로 겹칠 시 1, 겹치지 않을 시 0 반환
수행내용 : r1과 r2의 각 좌상점과 우하점의 대소관계를 바탕으로 겹침 여부를 판정한다
*/

int main() {
    struct rectangle r1;
    struct rectangle r2;

    fscanf(stdin, "%d %d", &r1.x1, &r1.y1);
    fscanf(stdin, "%d %d", &r1.x2, &r1.y2);
    fscanf(stdin, "%d %d", &r2.x1, &r2.y1);
    fscanf(stdin, "%d %d", &r2.x2, &r2.y2);

    if(checkOverlap(r1, r2)==0) printf("No");
    else printf("Yes");

    return 0;
}

int checkOverlap(struct rectangle r1, struct rectangle r2){
    if((r1.x2<r2.x1) || (r1.x1>r2.x2) || (r1.y1<r2.y2) || (r1.y2>r2.y1)) return 0;
    else return 1;
}



