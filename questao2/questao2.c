#include <stdio.h>

int main(){
    int valor1, valor2;
    
    printf("Informe o primeiro valor: ");
    scanf("%d", &valor1);
    
    printf("Informe o segundo valor: ");
    scanf("%d", &valor2);
    
    if (valor2 > valor1){
        for(int i = valor1 + 1; i < valor2; i++){
            printf("%d ", i);
        }
    } else {
        for(int i = valor2 + 1; i < valor1; i++){
            printf("%d ", i);
        }
    }
    
    return 0;
}