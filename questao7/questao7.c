#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int vetor[50];
    int unicos[50];
    int i, j, unicos_quantidade = 0;
    int repetido;

    srand(time(NULL));

    printf("Vetor original:\n");
    for (i = 0; i < 50; i++) {
        vetor[i] = rand() % 20;
        printf("%d ", vetor[i]);
    }

    printf("\n\n");

    for (i = 0; i < 50; i++) {
        repetido = 0;
        for (j = 0; j < unicos_quantidade; j++) {
            if (vetor[i] == unicos[j]) {
                repetido = 1;
                break;
            }
        }
        if (repetido == 0) {
            unicos[unicos_quantidade] = vetor[i];
            unicos_quantidade++;
        }
    }

    printf("Vetor com numeros unicos:\n");
    for (i = 0; i < unicos_quantidade; i++) {
        printf("%d ", unicos[i]);
    }

    printf("\n");

    return 0;
}
