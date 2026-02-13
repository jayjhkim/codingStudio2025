#include <stdio.h>

int main() {
    float m2_area; 			
    float pyung_area; 		
    int count1=0; 		
    int count2=0; 			
    int count3=0; 			
    int count4=0;
    
    for(int i=0; i<10; i++){
        scanf("%f", &m2_area);
        pyung_area = m2_area / 3.305;

        printf("%.1f \n", pyung_area);

        if(pyung_area < 15){
            count1 += 1;
        }
        else if(pyung_area >= 15 && pyung_area < 30){
            count2 += 1;
        }
        else if(pyung_area >= 30 && pyung_area < 50){
            count3 += 1;
        }
        else if(pyung_area >= 50){
            count4 += 1;
        }
    }

    printf("소형 아파트 %d개\n", count1);
    printf("중소형 아파트 %d개\n", count2);
    printf("중형 아파트 %d개\n", count3);
    printf("대형 아파트 %d개", count4);
    
    return 0;
}