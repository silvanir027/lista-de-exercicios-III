#include <stdio.h>

#define somalinha(i) (matriz[i][0] + matriz[i][1] + matriz[i][2])

int main(){
	int matriz[3][3];
	int maior;


	printf("Insira os numeros da matriz: \n");
	for(int i=0;i<3; i++){
		for (int j=0; j<3; j++){
			printf("Posicao [%d][%d]: ", i, j);
			scanf("%d", &matriz[i][j]);
		}
	}

	maior= 0;
	for(int i=1; i<3; i++){

		if(somalinha(i) == somalinha(maior)){
			printf("Linha %d e maior sao iguais\n", i);
			continue;
		}


		if(somalinha(i) > somalinha(maior)){
			maior = i;
		}

	}

	printf("A linha %d tem a maior soma!!\n", maior);

	return 0;
}
