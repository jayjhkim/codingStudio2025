#include <stdio.h>
#include <string.h>

int main() {
    char username[5][20]={"kim", "lee", "park", "hong", "choi"};
    char password[5][20]={"1111", "1234", "3456", "3535", "7777"};
    char id[20];
    char pw[20];
    int check=0;

    fgets(id, sizeof(id), stdin);
    fgets(pw, sizeof(pw), stdin);
    
    if(id[strlen(id)-1]=='\n'){
        id[strlen(id)-1]='\0';
    }
    if(pw[strlen(pw)-1]=='\n'){
        pw[strlen(pw)-1]='\0';
    }
    
    for(int i=0; i<5; i++){
        if(strcmp(id, username[i])==0){
            check=1;
            if(strcmp(pw, password[i])==0){
                printf("Login successful");
            }
            else{
                printf("ID is correct, but the password is incorrect");
            }
            break;
        }
    }
    
    if(check==0){
        printf("No such ID exists");
    }
    
    return 0;
}
