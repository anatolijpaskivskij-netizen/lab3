#include <stdio.h>

int main() {
    double x, y;

    printf("Введіть x: ");
    scanf("%lf", &x);

    printf("Введіть y: ");
    scanf("%lf", &y);

    if (x == 0 && y == 0) {
        printf("Точка в початку координат\n");
    }
    else if (x == 0) {
        printf("Точка на осі Y\n");
    }
    else if (y == 0) {
        printf("Точка на осі X\n");
    }
    else if (x > 0 && y > 0) {
        printf("I квадрант\n");
    }
    else if (x < 0 && y > 0) {
        printf("II квадрант\n");
    }
    else if (x < 0 && y < 0) {
        printf("III квадрант\n");
    }
    else if (x > 0 && y < 0) {
        printf("IV квадрант\n");
    }

    return 0;
}