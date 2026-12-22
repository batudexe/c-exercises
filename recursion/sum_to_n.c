// Sum of the numbers from 1 to n with recursion
#include <stdio.h>

int topla(int x) {
    if (x < 1) {
        return 0;
    }

    return x + topla(x - 1);
}

int main() {
    int a;

    printf("sayi gir=");
    scanf("%d", &a);

    printf("%d\n", topla(a));

    return 0;
}
