#include <stdio.h>

int main() {
    double a;
    double b;

    printf("Entrez la valeur de a (entier) : ");
    scanf("%lf", &a);

    printf("Entrez la valeur de b (entier) : ");
    scanf("%lf", &b);

    printf("a + b = %.2f\n", a + b);
    printf("a - b = %.2f\n", a - b);
    printf("a x b = %.2f\n", a * b);
    printf("a / b = %.2f\n", a / b);

    return 0;
}