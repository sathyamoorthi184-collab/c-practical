#include <stdio.h>

int main() {
    int n, i, j, num;
input:
    printf("Enter any    odd number (n > 3): ");
    scanf("%d", &n);

    if(n < 3 || n % 2 == 0) {
        printf("Invalid input. n must be odd and > 3.");
goto input;
    }

    int magic[n][n];
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            magic[i][j] = 0;

    i = 0;
    j = n / 2;
    for(num = 1; num <= n * n; num++) {
        magic[i][j] = num;
        int new_i = (i - 1 + n) % n;
        int new_j = (j + 1) % n;
        if(magic[new_i][new_j] != 0)
            i = (i + 1) % n;
        else {
            i = new_i;
            j = new_j;
        }
    }

    printf("Magic Square of order %d:\n", n);
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++)
            printf("%3d ", magic[i][j]);
        printf("\n");
    }

    return 0;
}
