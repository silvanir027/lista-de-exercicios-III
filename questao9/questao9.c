#include <stdio.h>

int main(){
	int vetor[8];
	int temp;
	
	printf("Digite os numeros do Vetor:\n\n");
	for (int i=0; i<8; i++){
		printf("Numero da posicao [%d]: ", i);
		scanf("%d", &vetor[i]);
	}
	
	for(int i=0; i<8-1; i++){
		for(int j=i+1; j<8; j++){
			
			if(vetor[j] < vetor[i]){
				temp = vetor[i];
				vetor[i] = vetor[j];
				vetor[j] = temp;
			}
			
		}
	}
	
	printf("\n\nVetor final:\n\n[ ");
	for (int i=0; i<8; i++){
		printf("%d ", vetor[i]);
	}
	printf("]\n");
	
	
	return 0;
}