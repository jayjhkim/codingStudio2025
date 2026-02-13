#include <stdio.h>
#include <stdlib.h>

int main(){
    int size;
    int i,j;
    int count=0;
    int a[10][10]={0};
    int input_seed;
    
    scanf("%d",&input_seed);
    srand(input_seed);

    scanf("%d", &size);
    
    for(i=0;i<10;i++){
        for(j=0;j<10;j++){
            a[i][j] ='+';
        } 
    }
    
    while(count<size){
        int b=rand()%100+1;
        i = (b-1)/10;
        j = (b-1)%10;

        if(a[i][j]=='+'){
            a[i][j] = '@';
            count++;
        }
    }

    for(i=0;i<10;i++){
        for(j=0;j<10;j++){
            printf("%c",a[i][j]);
        }
        printf("\n");
    }
return 0;
}
