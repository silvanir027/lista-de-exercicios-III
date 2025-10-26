#include <stdio.h>

int main (){
	int vetor[10];
	int index_maior, index_menor;
	
	printf("Insira os numeros do vetor: \n\n");
	for(int i=0; i<10; i++){
		printf("posicao [ %d ]: ", i);
		scanf("%d", &vetor[i]);
	}

	index_maior = 0;
	for(int i=1; i<10; i++){
		if(vetor[i] > vetor[index_maior]){
			index_maior = i;
		}
	}

	index_menor = 0;
	for(int i=1; i<10; i++){
		if(vetor[i] < vetor[index_menor]){
			index_menor = i;
		}
	}

	printf("\n\nIndex do maior: %d\nIndex do menor: %d\n", index_maior, index_menor);

	return 0;
}
