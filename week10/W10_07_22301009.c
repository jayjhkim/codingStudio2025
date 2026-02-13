#include <stdio.h>
#include <ctype.h>

int whichFirst(char* str1, char* str2);
/*
파라미터 : 영어단어 2개의 문자열을 나타내는 포인터
리턴값 : 사전상 먼저 나타날 문자열의 순서, 1(첫 번째 문자열) 또는 2(두번째 문자열)
수행내용 : 두 문자열을 문자순서대로 비교해서 사전적으로 먼저나오는 문자열을 찾아 1,2 중에 하나를 리턴
*/

/*
2개의 영어단어를 입력받기
뭐가 먼저 나오는지 출력하기
*/
int main() {
    char str1[20];
    char str2[20];
    int result;

    scanf("%s %s", str1, str2);
    result=whichFirst(str1,str2);

    if(result==1) printf("The first string comes first in the dictionary.");
    else if(result==2) printf("The second string comes first in the dictionary.");
    
    return 0;
}

int whichFirst(char* str1, char* str2){
    char s1, s2;
    while(*str1!='\0' && *str2!='\0'){
        s1=tolower(*str1);
        s2=tolower(*str2);

        if(s1<s2) return 1;
        if(s2<s1) return 2;

        str1++;
        str2++;
    }
}
