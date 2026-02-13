#include <stdio.h>
/*
10명의 사용자 정보(ID, PW)를 입력받아
fprintf() 함수를 사용하여 stdout에 출력하는 프로그램을 작성하라.
*/

int main() {
    char id[10][20];
    char pw[10][20];
    
    for(int i=0; i<10; i++){
        fscanf(stdin,"%s %s", id[i], pw[i]);
    }

    printf("List of registered users\nNo ID   Password\n");
    
    for(int i=0; i<10; i++){
        if(i<9){
            fprintf(stdout,"%d  %s %s\n", i+1, id[i], pw[i]);
        }
        else{
            fprintf(stdout,"%d %s %s\n", i+1, id[i], pw[i]);
        }
    }
    
    return 0;
}