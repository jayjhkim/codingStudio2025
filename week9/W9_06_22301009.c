#include <stdio.h>


void PrintCharWithBlank(int blanks, int size, char ch){
    int i, j;
    
    for(i=0; i<size; i++){
        for(j=0; j<blanks+size-i+1; j++) printf(" ");
        for(j=0; j<i+1; j++) printf("%c",ch);
        printf("\n");
    }
}


int main() {
    char ch;
    int height, blank;

    scanf(" %c %d %d", &ch, &height, &blank);

    if (height<=0 || blank<=0){
        printf("Invalid input");
        return 0;
    }

    PrintCharWithBlank(blank, height, ch);

    return 0;
}
