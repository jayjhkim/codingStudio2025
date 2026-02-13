#include <stdio.h>
#include <string.h>

int main() {
    char firstname[30];         
    char lastname[30]; 
    char age_group[4][30] = {"[Youth]","[Junior]","[Senior]","[Silver]"};
    int birthyear;
    int age;
    char group[30]="";
    char result[100]="";

    fgets(firstname, sizeof(firstname), stdin);
    fgets(lastname, sizeof(lastname), stdin);
    scanf("%d", &birthyear);

    if(firstname[strlen(firstname)-1]=='\n') firstname[strlen(firstname)-1]='\0';
    if(lastname[strlen(lastname)-1]=='\n') lastname[strlen(lastname)-1]='\0';

    age=2024-birthyear;

    if(age<20) strcpy(group, age_group[0]);
    else if(age>=20 && age<40) strcpy(group, age_group[1]);
    else if(age>=40 && age<65) strcpy(group, age_group[2]);
    else if(age>=65) strcpy(group, age_group[3]);

    strcat(result, group);
    strcat(result, " ");
    strcat(result, firstname);
    strcat(result, " ");
    strcat(result, lastname);
    strcat(result, " ");

    printf("%s", result);

    return 0;
}