#include <stdio.h>


void PrintChar(int size, char ch){
    for(int i=0; i<size; i++) printf("%c",ch);
}

int main() {
    char ch;
    int size;

    scanf("%c", &ch);
    for(int i=0; i<10; i++){
        scanf("%d", &size);
        PrintChar(size, ch);
        printf("\n");
    }

    return 0;
}