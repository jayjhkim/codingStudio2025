#include <stdio.h>

int main() {
    int count_all; 	
    int count_young=0;  		
    int birth_year; 			
    int age; 			
    int i;     

    scanf("%d", &count_all);

    for(i=0; i<count_all; i++){
        scanf("%d", &birth_year);
        age = 2024 - birth_year;
     
        if(age < 20){
        count_young += 1;
        }
    }

    printf("%d", count_young);
     
    return 0;
}