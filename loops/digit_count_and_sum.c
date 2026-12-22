// Number of digits and sum of digits
#include <stdio.h>

int main() {
    int a, h, t, k, c;
    t = 0;
    h = 0;

    printf("bir sayi giriniz:");
    scanf("%d", &a);
    c = a;

    do {
        k = a % 10;
        a = a / 10;
        h = h + 1;
        t = t + k;
    } while (a > 0);

    printf("sectiginiz sayi: %d\n", c);
    printf("sectiginiz sayinin hane sayisi: %d\n", h);
    printf("sectiginiz sayinin rakamlari toplami: %d\n", t);

    return 0;
}
