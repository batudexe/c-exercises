// Real roots of ax^2 + bx + c = 0
#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, x1, x2, delta;

    printf("denklemin a sini girin\n");
    scanf("%f", &a);
    printf("denklemin b sini girin\n");
    scanf("%f", &b);
    printf("denklemin c sini girin\n");
    scanf("%f", &c);

    if (a == 0) {
        printf("a sifir olamaz\n");
        return 0;
    }

    delta = (b * b) - (4 * a * c);

    if (delta < 0) {
        printf("reel kok yoktur\n");
    }
    else {
        x1 = (-b - sqrt(delta)) / (2 * a);
        x2 = (-b + sqrt(delta)) / (2 * a);

        printf("denklemin 1. koku %f\n", x1);
        printf("denklemin 2. koku %f\n", x2);
    }

    return 0;
}
