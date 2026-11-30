#include <cstdio>
#include <cstdlib>
#include <ctime>

double average(const int a[][4], int n, int subject) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += a[i][subject];
    }

    return (double)sum / n;
}

int main() {
    const int N = 100;
    const int M = 4;

    int x;
    int arr[N][M];

    printf("Введите количество студентов до %d: ", N);
    scanf("%d", &x);

    while (x < 1 || x > N) {
        printf("Неверно введено число, повторите попытку: ");
        scanf("%d", &x);
    }

    srand((unsigned int)time(0));

    printf("Массив оценок:\n");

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
    printf("
Предметы с максимальным средним баллом:\n");

    for (int j = 0; j < M; j++) {
        if (av[j] == max) {
            printf("Предмет %d\n", j + 1);
        }
    }

    return 0;
}
