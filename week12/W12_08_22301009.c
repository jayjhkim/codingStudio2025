#include <stdio.h>
#include <string.h>

struct st_person{
 char name[20];
 char address[80];
 int age;
}; 

int main() {
    int i;
    struct st_person p[3];

    for(i=0; i<3; i++){
        fgets(p[i].name,20,stdin);
        if(p[i].name[strlen(p[i].name)-1]=='\n') p[i].name[strlen(p[i].name)-1]='\0';
        fgets(p[i].address,80,stdin);
        if(p[i].address[strlen(p[i].address)-1]=='\n') p[i].address[strlen(p[i].address)-1]='\0';
        fscanf(stdin,"%d",&p[i].age);
        fgetc(stdin);
    }

    for(i=0; i<3; i++){
        printf("%d. %s/ %s/ %d\n",i+1, p[i].name, p[i].address, p[i].age);
    }
    
    return 0;
}