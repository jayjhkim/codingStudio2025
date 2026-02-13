#include <stdio.h>
#include <string.h>

void reverseString(char* str);
/*
파라미터 : 문장 1개
리턴값 : 없음
수행내용 : 이 문자열을 역순으로 변경함
방법 : 문장의 첫번째 문자와 마지막 문자를 맞바꾸는 작업을 중간 위치의 문자까지 반복한다.
*/

int main() {
    char str[50];
    
    fgets(str, sizeof(str), stdin);
    
    int len = strlen(str);
    if (str[len - 1] == '\n') str[len - 1] = '\0';

    reverseString(str);
    printf("%s", str);

    return 0;
}

void reverseString(char* str){
    int len=strlen(str);
    char* start=str;
    char* end=str+len-1;
    char temp;

    while(start<end){
        temp=*start;
        *start=*end;
        *end=temp;

        start++;
        end--;
    }   
}
