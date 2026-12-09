#include <stdio.h>

int main(void) {
    int size;

    printf("Entrez la taille de la boucle : ");
    scanf("%d", &size);

    int i = 0;

    while (i < size) {
        int j = 0;

        while (j <= i) {
            if (j == 0 || i == j || i == size - 1) {
                printf("*");
            } else {
                printf("#");
            }

            j++;
        }

        printf("\n");
        i++;
    }

    return 0;
}