// Letter grade from midterm (40%) and final (60%)
#include <stdio.h>

int main() {
    int v, f;
    float ort;

    printf("vize notunuzu giriniz:");
    scanf("%d", &v);

    if (v >= 0 && v <= 100) {
        printf("\nfinal notunuzu giriniz:");
        scanf("%d", &f);

        if (f >= 0 && f <= 100) {
            ort = v * 0.4 + f * 0.6;
            printf("not ortalamaniz: %.2f\n", ort);

            if (f < 50) {
                printf("FF aldiniz\n");
            }
            else if (ort >= 90) {
                printf("AA aldiniz\n");
            }
            else if (ort >= 80) {
                printf("BA aldiniz\n");
            }
            else if (ort >= 70) {
                printf("BB aldiniz\n");
            }
            else if (ort >= 60) {
                printf("CB aldiniz\n");
            }
            else if (ort >= 50) {
                printf("CC aldiniz\n");
            }
            else {
                printf("FF aldiniz\n");
            }
        }
        else {
            printf("gecersiz final notu girdiniz\n");
        }
    }
    else {
        printf("gecersiz vize notu girdiniz\n");
    }

    return 0;
}
