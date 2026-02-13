#include <stdio.h>

struct st_user {
 char userid[20];
 char userpw[20];
};

int main() {
    int i;
    struct st_user p[10];
    for(i=0; i<10; i++){
        fscanf(stdin,"%s %s",p[i].userid,p[i].userpw);
    }
    printf("등록된 사용자 목록\n");
    printf("No ID   Password\n");
    for(i=0; i<10; i++){
        if(i==9) printf("%d %s %s\n",i+1,p[i].userid,p[i].userpw);
        else printf("%d  %s %s\n",i+1,p[i].userid,p[i].userpw);
    }
    
    return 0;
}