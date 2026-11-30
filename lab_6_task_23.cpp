#include <cstdio>
#include <time.h>
#include <stdlib.h>

int main() {
    const int N = 100;
    const int M = 4;
    int x;
    int a[N][M];
    
    printf("Введите количество учеников до %d\n ", N );
    scanf("%d", &x);
    while (N < x || x < 1) {
        printf("Неверно введено число, повторите попытку: ");
        scanf("%d", &x);
    }

    srand((unsigned int)time(0));

    printf("Массив:\n");

    for (int i = 0; i < x; i++) {
        for (int j = 0; j < M; j++) {
            a[i][j] = 1 + rand() % 5;
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }    
        
    return 0;
}
    
