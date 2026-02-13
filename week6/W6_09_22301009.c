#include <stdio.h>
#include <string.h>
/*
1.문장 입력
2.알파벳 외의 문자 제거,, 새문장으로
3.새문장의 길이 절반만큼 반복
  앞글자와 뒷글자가 같은지 검사 .. 같으면 다음글자
  다르면 검사 끝 (결과=0)
4.결과 출력
  회문이면 결과==1
  아니면 결과==0
*/

int main() {
    char input[100]="";
    char filter[100]="";
    int j=0;
    int i;
    int result=1;

    fgets(input, sizeof(input), stdin);

    if(input[strlen(input)]=='\n') input[strlen(input)]='\0';
    
    for(i=0; i<strlen(input); i++){
        char c=input[i];
        if(c>='A' && c<='Z') c= c-'A'+'a'; 
        if(c>='a' && c<='z'){
            filter[j]=c;
            j++;
        }
    }
    filter[j]='\0';

    for(i=0; i<(strlen(filter)/2); i++){
        if(filter[i] != filter[strlen(filter)-1-i]){
            result=0;
            break;
        }
    }

    if(result==0) printf("No");
    else printf("Yes");
    
    return 0;
}