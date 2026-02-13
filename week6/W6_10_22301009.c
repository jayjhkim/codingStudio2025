#include <stdio.h>
#include <string.h>
//다음 변수를 통해 2개의 문자열에 대한 알파벳(a~z) 각각의 개수를 계산한 후에, 이 개수가 동일한지 여부를 판정한다.

int main() {
    char input1[100]="";
    char input2[100]="";
    int alphacount1[26]={0};
    int alphacount2[26]={0};
    int i;
    char c;
    int isanagram=1;
    
    fgets(input1, sizeof(input1), stdin);
    fgets(input2, sizeof(input2), stdin);

    for(i=0; i<strlen(input1); i++){
        c=input1[i];
        if(c>='a' && c<='z'){
            alphacount1[c-'a']++;
        }
    }
    
    for(i=0; i<strlen(input2); i++){
        c=input2[i];
        if(c>='a' && c<='z'){
            alphacount2[c-'a']++;
        }
    }

    for(i=0; i<26; i++){
        if(alphacount1[i] != alphacount2[i]){
            isanagram=0;
            break;
        }
    }

    if(isanagram==1) printf("Yes");
    else printf("No");
    
    return 0;
}
