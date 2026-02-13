#include <stdio.h>
#include <stdlib.h>

int main() {
    int lotto_com[6];   // 컴퓨터가 만들어 낸 로또 번호
    int lotto_user[6];  // 사용자가 입력한 로또 번호
    int i;              // 반복문을 위한 변수
    int count=0;          // 현재 만들어지고 있는 로또 번호의 순서(0, 1, 2, 3, 4, 5)
    int match_count=0;    // 일치하는 로또 번호의 갯수 (0~6)
    int error;
    int number;
    int input_seed;

    scanf("%d", &input_seed);
    srand(input_seed);

    while(1){
        error=0;

        number=rand()%45+1;
        for(i=0; i<count; i++){
            if(number==lotto_com[i]){
                error=1;
                break;
            }
        }
        if(error!=1){
            lotto_com[count]=number;
            count++;
        }
        if(count==6) break;
    }

    count=0;

    for(i=0; i<6; i++){
        scanf("%d", &lotto_user[i]);
        
    }
    
    for(i=0; i<6; i++){
        if(lotto_user[i]>45 || lotto_user[i]<1){
            printf("Invalid input");
            return 0;
        }
        for(int j=0; j<6; j++){
            if(i!=j && lotto_user[i]==lotto_user[j]){
                printf("Invalid input");
                
                return 0;
            }
        }
    }

    for(i=0; i<6; i++){
        for(int j=0; j<6; j++){
            if(lotto_com[i]==lotto_user[j]) match_count++;
        }
    }

    printf("Entered lotto numbers are ");
    for(i=0; i<6; i++){
        if(i==5) printf("%d.\n", lotto_user[i]);
        else printf("%d ", lotto_user[i]);
    }
    printf("This week's winning lotto numbers are ");
    for(i=0; i<6; i++){
        if(i==5) printf("%d.\n", lotto_com[i]);
        else printf("%d ", lotto_com[i]);
    }
    printf("The matching lotto numbers are %d.", match_count);
    
    return 0;
}
