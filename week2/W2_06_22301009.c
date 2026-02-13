#include <stdio.h>

int main() {

    float m2_area;
    float pyung_area;

    scanf("%f", &m2_area);
    pyung_area = m2_area / 3.305;

    printf("%.1f\n", pyung_area);

    if(pyung_area < 15){
        printf("소형");
    }
    else if(pyung_area>=15 && pyung_area<30){
        printf("중소형");
    }
    else if(pyung_area>=30 && pyung_area<50){
        printf("중형");
    }
    else if(pyung_area>=50){
        printf("대형");
    }
    
    return 0;
}