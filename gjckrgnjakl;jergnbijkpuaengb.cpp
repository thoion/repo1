#include <cstdio>
#include <time.h>
#include <stdlib.h>
double average(const int a[][4], int b, int c){
    int sum = 0;
    for (int i = 0; i < b; i++) {
        sum += a[i][c]; 
    }
    return double(sum)/b;
}

int main() {
    const int N = 100;
    const int M = 4;
    int x;
    int arr[N][M];
    char arr_nazv [4] {"Алгебра", "Химия", "Информатика", "Русский"}; 
    printf("Введите количество учеников до %d\n ", N );
    scanf("%d", &x);
    while (N < x || x < 1) {
        printf("Неверно введено число, повторите попытку: ");
        scanf("%d", &x);
    }

    srand((unsigned int)time(0));

    printf("Алгебра Химия Информатика Русский:\n");

    for (int i = 0; i < x; i++) {
        for (int j = 0; j < M; j++) {
            arr[i][j] = 1 + rand() % 5;
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }    
    double av[M];
    double max = 0;

    for (int j = 0; j < M; j++) {
        av[j] = average(arr, x, j);

        printf("Средний балл по предмету %d: %.2f\n",
               j + 1, av[j]);

        if (av[j] > max) {
            max = av[j];
        }
    }

    printf("\nМаксимальный средний балл: %.2f\n", max);
    printf("Предметы с максимальным средним баллом:\n");

    for (int j = 0; j < M; j++) {
        if (av[j] == max) {
            printf("Предмет %c\n", arr_nazv[j + 1]);
        }
    }
    return 0;
}
