#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int M, N;
    int A[20][20];
    int i, j, k, l;
    int rnum, isDuplicate;

    srand(time(NULL));

    printf("Enter M and N (rows cols): ");
    scanf("%d %d", &M, &N);

    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            do {
                isDuplicate = 0;
                rnum = (rand() % 101) + 100;
                int found = 0;
                for (k = 0; k <= i; k++) { 
                    for (l = 0; l < N; l++) {
                        if (k == i && l == j) {
                            found = 1; 
                            break;
                        }
                        if (A[k][l] == rnum) {
                            isDuplicate = 1;
                            break;
                        }
                    }
                    if (isDuplicate || found) break;
                }

            } while (isDuplicate == 1);

            A[i][j] = rnum;
        }
    }

    printf("\nUnique 2D Array:\n");
    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            printf("%4d ", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}