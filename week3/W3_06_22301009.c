#include <stdio.h>

int main() {
    int a, b, c;
    int x_begin, x_end; 		
    int x, y;

    scanf("%d %d %d", &a, &b, &c);
    scanf("%d %d", &x_begin, &x_end);
    
    for(int i = x_begin; i < x_end+1; i++){
        x=i;
        y = a*x*x+b*x+c;
        
        printf("(%d,%d)\n", x,y);
    }
    
    return 0;
}