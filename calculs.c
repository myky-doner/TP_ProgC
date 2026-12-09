#include <stdio.h>

int main() {

    int num1;
    int num2;
    char op;

    printf("Entrez le premier entier : ");
    scanf("%d", &num1);
    printf("Entrez le deuxième entier : ");
    scanf("%d", &num2);
    printf("Entrez le type d'opération : ");
    scanf(" %c", &op);

    switch (op) {
        case '+':
            printf("%d + %d = %d \n", num1, num2, num1 + num2);
            break;

        case '-':
            printf("%d - %d = %d \n", num1, num2, num1 - num2);
            break;

        case '*':
            printf("%d * %d = %d \n", num1, num2, num1 * num2);
            break;

        case '/':
            printf("%d / %d = %d \n", num1, num2, num1 / num2);
            break;

        case '%':
            printf("%d mod %d = %d \n", num1, num2, num1 % num2);
            break;

        case '&':
            printf("%d & %d = %d \n", num1, num2, num1 & num2);
            break;

        case '|':
            printf("%d | %d = %d \n", num1, num2, num1 | num2);
            break;

        case '~':
            printf("~%d = %d, ~%d = %d \n", num1, ~num1, num2, ~num2);
            break;

        default:
            printf("Choix inconnu\n");
            break;
    }
	return 0;
}