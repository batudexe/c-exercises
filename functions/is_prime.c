// Prime number check with a function
#include <stdio.h>

int asal(int x) {
    int i;

    if (x < 2) {
        return 0;
    }

    for (i = 2; i < x; i++) {
        if (x % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int a;

    printf("sayi giriniz=");
    scanf("%d", &a);

    if (asal(a) == 1) {
        printf("asal\n");
    }
    else {
        printf("asal degil\n");
    }

    return 0;
}
