// n-th Fibonacci number with a loop
#include <stdio.h>

int main() {
    int a, b, c, s, k;
    a = 1;
    b = 1;

    printf("fibonacci serisindeki bilmek istediginiz siradaki sayiyi giriniz:");
    scanf("%d", &s);

    for (k = 2; k < s; k++) {
        c = a;
        a = b + a;
        b = c;
    }

    printf("%d\n", a);

    return 0;
}
