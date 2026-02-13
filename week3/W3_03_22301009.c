#include <stdio.h>

int main() {
    int width, height; 	
    int count1 = 0; 		
    int count2 = 0; 		
    int count3 = 0;
    
    while(1){
        scanf("%d %d", &width, &height);

        if(width <= 0 || height <=0){
            break;
        }
        else if(height == width){
            count1 += 1;
        }
        else if(height < width){
            count2 += 1;
        }
        else if(height > width){
            count3 += 1;
        }
    }

    printf("정사각형 %d개\n", count1);
    printf("가로형 직사각형 %d개\n", count2);
    printf("세로형 직사각형 %d개", count3);
    
    return 0;
}