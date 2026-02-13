#include <stdio.h>
#include <string.h>

//fgets()를 사용하여 stdin으로부터 문장을 읽어 전체 텍스트 파일에 포함된 소문자, 대문자의 수, 빈칸의 수를 구하라.
/*
무한반복..?
1.문장 읽기
2.반복문으로 문자 하나하나 비교..
->'A'~'Z':upper++ / 'a'~'z':lower++ / ' ':space++
3.결과출력
*/

int main() {
    char text[500];
    int upper=0, lower=0, space=0;
    
    while(1){
        if (fgets(text, sizeof(text), stdin) == NULL) break;
        else{
            for(int i=0; text[i]!='\0'; i++){
                char c=text[i];
                if(c>='A'&&c<='Z') upper++;
                else if(c>='a'&&c<='z') lower++;
                else if(c==' ') space++;
            }
        }
    }

    printf("Uppercase letters: %d, Lowercase letters: %d, Spaces: %d",upper,lower,space);

    
    return 0;
}