#include <stdio.h>
#include <string.h>

int main() {
    char userid[30]={0};
    char password[30]={0};
    char name[30]={0};

    
    fgets(userid, 30, stdin);
    fgets(password, 30, stdin);
    fgets(name, 30, stdin);
    
    int l = strlen(password);

    if(userid[strlen(userid)-1]=='\n'){
        userid[strlen(userid)-1]='\0';
    }
    if(password[l-1]=='\n'){
        password[l-1]='\0';
        l--;
    }
    if(name[strlen(name)-1]=='\n'){
        name[strlen(name)-1]='\0';
    }

    if(strlen(password)<3){
        printf("The password must be at least 3 characters long.\n");
    }
    else{
        
        for(int i=2; i<l; i++){
            password[i]='*';
        }
        
        printf("User Id: %s\n", userid);
        printf("Password: %s\n", password);
        printf("User Name: %s\n", name);
    }
    return 0;
}
