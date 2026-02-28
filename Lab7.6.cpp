#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int M, N;
    int arr[20][20];
    int used[201] = {0};  

    printf("Enter M (2-19): ");
    scanf("%d", &M);

    printf("Enter N (2-19): ");
    scanf("%d", &N);

    if (M <= 2 || M >= 20 || N <= 2 || N >= 20) {
        printf("Invalid size!\n");
        return 1;
    }

    srand(time(NULL));

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            int num;
            do {
                num = rand() % 101 + 100;  
            } while (used[num] == 1);

            arr[i][j] = num;
            used[num] = 1;
        }
    }

    printf("\nGenerated Array:\n");
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}

