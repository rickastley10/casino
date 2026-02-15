#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    srand(time(NULL));

    while(1){
        int n1 = rand() % 7 + 1;
        int n2 = rand() % 7 + 1;
        int n3 = rand() % 7 + 1;

        printf("%d | %d | %d\n", n1, n2, n3);

        printf("casino 7 7 7\n");
        if(n1==n2&&n2==n3&&n3==7){
            printf("you won jackpot!\n");
        }
        getchar();
    }

    return 0;
}
