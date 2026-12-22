// Sum of digits with recursion
#include <stdio.h>

int rakam_topla(int x) {
    if (x < 10) {
        return x;
    }

    return (x % 10) + rakam_topla(x / 10);
}

int main() {
    int a;

    printf("bir sayi gir=");
    scanf("%d", &a);

    printf("%d\n", rakam_topla(a));

    return 0;
}
