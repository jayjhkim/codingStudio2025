#include <stdio.h>

int main() {
    int month, day;
    int day_count;

    scanf("%d %d", &month, &day);

    if(month == 1){
        day_count = 0;
    }
    else if(month == 2){
        day_count = 31;
    }
    else if(month == 3){
        day_count = 31+28;
    }
    else if(month == 4){
        day_count = 31+28+31;
    }
    else if(month == 5){
        day_count = 31+28+31+30;
    }
    else if(month == 6){
        day_count = 31+28+31+30+31;
    }
    else if(month == 7){
        day_count = 31+28+31+30+31+30;
    }
    else if(month == 8){
        day_count = 31+28+31+30+31+30+31;
    }
    else if(month == 9){
        day_count = 31+28+31+30+31+30+31+31;
    }
    else if(month == 10){
        day_count = 31+28+31+30+31+30+31+31+30;
    }
    else if(month == 11){
        day_count = 31+28+31+30+31+30+31+31+30+31;
    }
    else if(month == 12){
        day_count = 31+28+31+30+31+30+31+31+30+31+30;
    }

    day_count += day;
    printf("%d", day_count);
    
    return 0;
}