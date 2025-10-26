#include <stdio.h>

int main(){
	char palavra[100];
	int qtd=0;
	
	printf("Digite sua palavra: ");
	scanf("%s", palavra);
	
	for(int i=0; palavra[i] != '\0'; i++){
		if(palavra[i] == 'a' || palavra[i] == 'A'){
			qtd++;
		}
	}
	
	printf("\nSua palavra tem %d letras 'a'.\n", qtd);
	
	
	return 0;
}