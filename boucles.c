#include <stdio.h>

int main() {
    double size;

    printf("Entrez la taille de la boucle : ");
    scanf("%lf", &size);

    for (int i = 0; i < size; i++) {
        for (int j = 0; j <= i; j++) {
            if (j == 0 || i == j || i == size - 1) {
	            printf("*");
            } else {
                printf("#");
            }

        }
        printf("\n");
    }
	return 0;
}