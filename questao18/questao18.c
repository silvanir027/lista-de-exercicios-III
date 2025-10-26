#include <stdio.h>

int main(){
	char palavra1[100];
	char palavra2[100];
	int i=0;
	int igual=1;
	
	printf("Digite a primeira palavra: ");
	scanf("%s", palavra1);
	printf("Digite a segunda palavra: ");
	scanf("%s", palavra2);
	
	
	while(palavra1[i] != '\0' && palavra2[i] != '\0'){
		if(palavra1[i] != palavra2[i]){
			igual = 0;
			break;
		}
		i++;
	}
	
	if (palavra1[i] != '\0' || palavra2[i] != '\0') {
        igual = 0;
    }
	
	if(igual == 1){
		printf("As palavras sao iguais!!\n");
	} else {
		printf("As palavras NAOOO sao iguais!!\n");
	}
	
	return 0;
}