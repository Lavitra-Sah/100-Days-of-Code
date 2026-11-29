/* Q76: Check if a matrix is symmetric. */
#include <stdio.h>
int main() 
{
    int n, symmetric = 1;
    scanf("%d", &n);

    int mat[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (mat[i][j] != mat[j][i]) {
                symmetric = 0;
                break;
            }
        }
        if (!symmetric) break;
    }

    if (symmetric)
        printf("Symmetric\n");
    else
        printf("Not symmetric\n");

    return 0;
}