#include <stdio.h>
#include<string.h>
char* findLongestWord(char* str);
/*
파라미터 : 전체 문장 (str)
리턴값 : 가장 긴단어로 시작되는 문장
수행내용 : 문장 중에서 가장 긴 단어가 시작되는 위치의 문자열

1.반복..첫문자부터 널문자까지
1-1.i번째 글자로부터 시작되는 단어를 찾아 그 길이를 잼..
    i번쨰 문자가 공백이면.. 단어 1개가 끝난셈! >> 이때까지의 갯수를 가지고 지금까지 가장 긴 단어길이와 비교
    ->보관하고 있어야 할 것: 현재까지의 가장 긴 단어 길이, 그 단어의 시작 위치, 현 단어의 시작 문자 위치, 현 단어의 길이를 재기 위한 카운트 값
2.반복이 끝나면 가장 긴 단어가 시작하는 위치 리턴
*/

int main(void) {
	char line[100]; // 입력받을 문장
	fgets(line, 100, stdin);
    
    char* p=findLongestWord(line);
    printf("The longest word in \"%s\" is \"", line);

    int count=0;
    while(1){
        if(*p==' '||*p=='\0') break;
        printf("%c", *p);
        count++;
        p++;   
    }
    
    printf("\", with a length of %d.", count);
    
	return 0;
}

char* findLongestWord(char* str){
    int maxLen=0;
    int curLen=0;
    char* maxPos=str;
    char* curPos=str;
    int i=0;
    

    while(1){
        if(str[i]==' ' || str[i]=='\0'){
            if(curLen>maxLen){
                maxLen=curLen;
                maxPos=curPos;
            }

            curLen=0;

            if(str[i]=='\0') break;

            curPos=&str[i+1];
        }
        else{
            curLen++;
        }
        i++;
    }

    return maxPos;
    
}
