#include <stdio.h>

int main() {
    int n, numero_invertido = 0, resto;
    
    printf("Digite um numero inteiro: ");
    scanf("%d", &n);
    
    int original = n; 
    
    while (n != 0) {
        resto = n % 10;        
        numero_invertido = numero_invertido * 10 + resto; 
        n = n / 10;      
    }
    
    printf("Numero original: %d\n", original);
    printf("Numero invertido: %d", numero_invertido);
    
    return 0;
}