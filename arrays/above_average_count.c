// For each row of a 10x50 matrix, count the elements above the row average
#include <stdio.h>

int main() {
    int A[10][50], i, k, s[10] = {0};
    float B[10], c;

    for (i = 0; i < 10; i++) {
        for (k = 0; k < 50; k++) {
            A[i][k] = i * k;
        }
    }

    for (i = 0; i < 10; i++) {
        c = 0;
        for (k = 0; k < 50; k++) {
            c = c + A[i][k];
        }
        B[i] = c / 50;
    }

    for (i = 0; i < 10; i++) {
        for (k = 0; k < 50; k++) {
            if (A[i][k] > B[i]) {
                s[i]++;
            }
        }
    }

    for (i = 0; i < 10; i++) {
        printf("%d\n", s[i]);
    }

    return 0;
}
