#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "Russian");

    int N;                                                                      //2.1
    printf("Введите натуральное число N: ");
    scanf_s("%d", &N);
    double P = 1;
    int i = 1;
    while (i <= N) {
        P *= (double)(2 * i) / (2 * i + 1);
        i++;
    }
    printf("Произведение P = %.6f\n", P);




    /*
    int M;                                                                      //2.2
    printf("Введите натуральное число M: ");
    scanf_s("%d", &M);
    int sum = 0;
    int i = 1;
    printf("n\tСумма\n");
    while (i <= M) {
        sum += i;
        printf("%d\t%d\n", i, sum);
        i++;
    }
    */
    return 0;
}