#include <stdio.h>

int main(){
	int vetor1[5];
	int vetor2[5];
	int resul=0;
	
	printf("Insira os numeros do vetor 1: \n");
	for(int i=0;i<5; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &vetor1[i]);
	}


	printf("Insira os numeros do vetor 2: \n");
	for(int i=0;i<5; i++){
		printf("Posicao [%d]: ", i);
		scanf("%d", &vetor2[i]);
	}

	for(int i=0; i<5; i++){
		resul += vetor1[i] * vetor2[i];
	}

	printf("\nResultado: %d\n", resul);
	
	return 0;
}
