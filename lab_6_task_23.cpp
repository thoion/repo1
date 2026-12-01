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
    const char* arr_nazv [M] {"Math", "English", "History", "Physics"};
    const char* arr_nazv2 [M] {"Math", "English", "History", "Physics"};  
    printf("Введите количество учеников до %d\n ", N );
    scanf("%d", &x);
    while (N < x || x < 1) {
        printf("Неверно введено число, повторите попытку: ");
        scanf("%d", &x);
    }

    srand((unsigned int)time(0));

    for (int j = 0; j<M; j++){
        printf("%-10s", arr_nazv[j]);
    }
    printf("\n");
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < M; j++) {
            arr[i][j] = 1 + rand() % 5;
        }
        for (int j = 0; j<M; j++){
            printf("%-10d", arr[i][j]);
        }
        printf("\n");
    }    
    double av[M];
    double max = 0;

    for (int j = 0; j < M; j++) {
        av[j] = average(arr, x, j);

        printf("Средний балл по %s: %.2f\n",
               arr_nazv2[j], av[j]);

        if (av[j] > max) {
            max = av[j];
        }
    }

    printf("\nМаксимальный средний балл: %.2f\n", max);
    printf("Предметы с максимальным средним баллом:\n");

    for (int j = 0; j < M; j++) {
        if (av[j] == max) {
            printf("%s\n", arr_nazv[j]);
        }
    }
    return 0;
}
