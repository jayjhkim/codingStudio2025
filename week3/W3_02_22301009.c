#include <stdio.h>

int main() {
    int height, weight;  
    float bmi; 			
    int people = 0;

    for(int i=0; i<5; i++){
        scanf("%d %d", &height, &weight);
        bmi= weight / (height*0.01*height*0.01);

        if(bmi >= 25){
            people += 1;
        }
    }
    
    printf("%d", people);
    
    return 0;
}