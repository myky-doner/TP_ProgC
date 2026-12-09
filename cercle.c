#include <stdio.h>
#include <math.h>

int main() {
    double r;

    printf("Entrez le rayon du cercle : ");
    scanf("%lf", &r);

    printf("L'aire du cercle = %.2f\n", M_PI * r * r);
    printf("Le périmètre du cercle = %.2f\n", 2 * M_PI * r);

    return 0;
}
