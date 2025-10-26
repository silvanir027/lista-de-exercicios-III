#include <stdio.h>

int main(){
	int array[10];
	
	printf("Insira os numeros do seu array: \n");
	for(int i=0; i<10; i++){
		printf("Insira o numero da posicao %d: ", i);
		scanf("%d", &array[i]);
	}	
	
	int repetido;
	
	for(int i=0; i<10; i++){
		repetido = 0;
		
		for(int j=0; j<10; j++){
			
			if(array[i] == array[j] && i!=j){
				repetido = 1;
			}
		}
		
		if(repetido == 0){
			printf("%d ", array[i]);
		}
		
	}
	
	return 0;
}