#include <cstdio>
#include <time.h>
#include <stdlib.h>

int main() {
    const int N = 100;
    const int M = 100;
    int x;
    int y;
    printf("Введите количество строк до %d\n ", N );
    scanf("%d", &x);
    while (N < x || x < 1) {
        printf("Неверно введено число, повторите попытку: ");
        scanf("%d", &x);
    }
    printf("Введите количество столбцов до %d\n ", N );
    scanf("%d", &y);
    while (M < y || y < 1) {
        printf("Неверно введено число, повторите попытку: ");
        scanf("%d", &y);
    }
    int a[N][M];
    int min;
    long long p = 1;
    srand((unsigned int)time(0));
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            a[i][j] = 1 + rand() % 5;
            printf("\n%d", a[i][j]);
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < x; i += 2) {
        min = a[i][0];

        for (int j = 1; j < y; j++) {
            if (a[i][j] < min) {
                min = a[i][j];
            }
        }

        printf("Минимум в строке %d = %d\n", i + 1, min);
        p *= min;
    }

    printf("Произведение = %lld\n", p);

    return 0;
}
