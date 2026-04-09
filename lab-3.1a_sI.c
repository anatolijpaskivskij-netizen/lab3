#include <stdio.h>
#include <math.h>

int main() {
    int a;
    double c, b;

    printf("Введіть a: ");
    scanf("%d", &a);

    printf("Введіть c: ");
    scanf("%lf", &c);

    if (a == 2 && a * c <= 0) {
    printf("Неможливо обчислати!\n"); 
    {
        b = (a * a - 4 * c) / (a * c);
        printf("b = %lf\n", b);
     }
    }
    if (a == 4 && (a * c - 2 * a) >= 0)
    printf("Неможливо обчислити!\n");
    {
        b = sqrt(a * c - 2 * a);
        printf("b = %lf\n", b);
    }

    if (a == 6) {
        b = c * c - 2 * a;
        printf("b = %lf\n", b);
    }
    return 0;
}