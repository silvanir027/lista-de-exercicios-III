#include <stdio.h>

int main() {
    int numero, digitos = 0;
    
    do{
        printf("Entre com um valor positivo: ");
        scanf("%d", &numero);
    } while(numero < 0);
    
    if (numero == 0) {
        digitos = 1;
    } else {
        while (numero > 0) {
            digitos++;
            numero = numero / 10;
        }
    }
    
    printf("Quantidade de digitos encontrados: %d\n", digitos);
    
    return 0;
}