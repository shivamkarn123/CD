#include <stdio.h>

int main() {
    char A, alpha, beta;

    printf("Enter A, alpha, beta: ");
    scanf(" %c %c %c", &A, &alpha, &beta);

    printf("%c -> %c%c'\n", A, beta, A);
    printf("%c' -> %c%c' | ε\n", A, alpha, A);

    return 0;
}