// Simple ATM menu: withdraw, deposit, check balance, return card
#include <stdio.h>

int main() {
    int t, i;
    int b = 1000;

    printf("isleminizi tuslayiniz\n1:Para Cekme\n2:Para Yatirma\n3:Bakiye Kontrol\n4:Kart Iade\n");
    scanf("%d", &i);

    switch (i) {
        case 1:
            printf("Cekilecek para miktarini belirleyiniz:");
            scanf("%d", &t);
            if (t <= 0) {
                printf("\nGecersiz miktar\n");
            }
            else if (t > b) {
                printf("\nYetersiz bakiye\n");
            }
            else {
                b = b - t;
                printf("Guncel Bakiyeniz: %d\n", b);
            }
            break;

        case 2:
            printf("Yatirilacak para miktarini belirleyiniz:");
            scanf("%d", &t);
            if (t <= 0) {
                printf("\nGecersiz miktar\n");
            }
            else {
                b = b + t;
                printf("\nGuncel bakiyeniz: %d\n", b);
            }
            break;

        case 3:
            printf("Guncel Bakiyeniz: %d\n", b);
            break;

        case 4:
            printf("Kartiniz Iade Edilmistir\n");
            break;

        default:
            printf("Gecersiz islem\n");
            break;
    }

    return 0;
}
