#include <stdio.h>
#include <string.h>

int main() {

    char birthdate[9];
    int sum=0;
    int year_sum=0;
    int month=0;
    int day=0;

    fgets(birthdate, sizeof(birthdate), stdin);

    if(birthdate[strlen(birthdate)-1]=='\n') birthdate[strlen(birthdate)-1]='\0';

    for(int i=0; i<4; i++){
        year_sum+=birthdate[i]-'0';
    }
    
    month=(birthdate[4]-'0')*10+(birthdate[5]-'0');
    day=(birthdate[6]-'0')*10+(birthdate[7]-'0');

    sum=year_sum+month+day;

    printf("%d\n",sum);
    
    return 0;
}
