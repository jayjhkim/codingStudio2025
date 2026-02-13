#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int matchLotto(int lotto1[6], int lotto2[6]) {
    int match = 0;
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            if (lotto1[i] == lotto2[j]) {
                match++;
            }
        }
    }
    return match;
}

int main() {
    int lotto_com[6];
    int lotto_user[6];
    int count = 0, match_count;
    int input_seed;

    scanf("%d", &input_seed);
    srand(input_seed);

    for (int i = 0; i < 6; i++) {
        scanf("%d", &lotto_user[i]);
        if (lotto_user[i] < 1 || lotto_user[i] > 45) {
            printf("Invalid input\n");
            return 0;
        }
        for (int j = 0; j < i; j++) {
            if (lotto_user[i] == lotto_user[j]) {
                printf("Invalid input\n");
                return 0;
            }
        }
    }

    while (count < 6) {
        int num = rand() % 45 + 1;
        int duplicate = 0;
        for (int i = 0; i < count; i++) {
            if (lotto_com[i] == num) {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate) {
            lotto_com[count] = num;
            count++;
        }
    }

    printf("The entered lotto numbers: ");
    for (int i = 0; i < 6; i++) printf("%d ", lotto_user[i]);
    printf("\n");

    printf("This week's winning lotto numbers: ");
    for (int i = 0; i < 6; i++) printf("%d ", lotto_com[i]);
    printf("\n");

    match_count = matchLotto(lotto_user, lotto_com);
    printf("Matching lotto numbers. %d\n", match_count);

    return 0;
}
