#include <stdio.h>
#include <math.h>
//다음 구조체를 이용하여 2개의 좌표 데이터를 입력받아 이를 출력하고, 두 좌표 사이의 거리를 출력하라.

struct point{ 
 float x; // x좌표 값 
 float y; // y좌표 값 
}; 

float calcDistance(struct point p1, struct point p2); // 두 점의 거리 구하는 함수

int main() {
    struct point p[2];

    for(int i=0; i<2; i++){
        fscanf(stdin,"%f %f",&p[i].x, &p[i].y);
    }

    calcDistance(p[0], p[1]);
    
    return 0;
}

float calcDistance(struct point p1, struct point p2){
    //sqrt()와 pow()
    printf("%.1f",sqrt(pow((p2.x-p1.x),2)+pow((p2.y-p1.y),2)));
}