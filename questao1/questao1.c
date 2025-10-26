#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char palavra[100];
    int i, vogais_quantidade = 0, consoantes_quantidade = 0;
    
    printf("Insira uma palavra: ");
    scanf("%s", palavra); 

    for (i = 0; palavra[i] != '\0'; i++) {
        char letraAtual = tolower(palavra[i]);

        if (isalpha(letraAtual)) {
            if (letraAtual == 'a' || letraAtual == 'e' || letraAtual == 'i' || letraAtual == 'o' || letraAtual == 'u') {
                vogais_quantidade++;
            } else {
                consoantes_quantidade++;
            }
        }
    }

    printf("\nA palavra '%s' tem:\n", palavra);
    printf("%d vogais\n", vogais_quantidade);
    printf("%d consoantes\n", consoantes_quantidade);

    return 0;
}