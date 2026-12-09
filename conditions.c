#include <stdio.h>

int main() {

    int somme = 0;

    for (int i = 0; i <= 1000; i++) {
        if (i % 11 == 0 ) {
            continue;
        } else if (i % 5 == 0 || i % 7 == 0 ) {
	        somme += i;
        }
        if (somme >= 5000){
            printf("La somme dépasse les 5000\n");
            break;
        }
    }
    printf("Valeur de la somme: %d \n", somme);
	return 0;
}