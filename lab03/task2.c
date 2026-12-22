#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

void print_matrix(int mat[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%6d", mat[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int matrix[N][N];

    srand((unsigned int)time(NULL));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            matrix[i][j] = rand() % 99 + 1;
        }
    }

    printf("Вихідна матриця (%dx%d):\n", N, N);
    print_matrix(matrix);

    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    printf("\nТранспонована матриця:\n");
    print_matrix(matrix);

    return 0;
}
