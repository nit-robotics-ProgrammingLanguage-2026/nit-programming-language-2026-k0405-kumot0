
#include <stdio.h>

int main(void) {
    /* 課題0405 */
    double x;
    double a;
    double r = 4.0;
    double pi = 3.141592;

    scanf("%lf", &x);
    a = x / (pi * r) * 360.0;
    printf("%f\n", a);

    return 0;
}
