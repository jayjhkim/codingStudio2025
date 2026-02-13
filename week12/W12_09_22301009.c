#include <stdio.h>
/*
1.어떤 식당의 메뉴판의 메뉴 정보를 구조체로 선언하고
2.stdin으로부터 fscanf()를 사용하여 5개의 메뉴 정보를 입력받기
3.5개의 구조체 배열에 저장
4.출력
*/

struct menu{ 
 int no; 			// 메뉴번호 
 char name[20]; 	// 메뉴명 
 int price; 			// 가격 
};

int main() {
    struct menu mymenu[5]; 
    int i;

    for(i=0; i<5; i++){
        fscanf(stdin,"%d %s %d",&mymenu[i].no,mymenu[i].name,&mymenu[i].price);
    }

    printf("메뉴번호 메뉴이름 1인분가격\n");
    for(i=0; i<5; i++){
        printf("%d %s %d\n",mymenu[i].no,mymenu[i].name,mymenu[i].price);
    }

    return 0;
}