#include <stdio.h>

int main(){
	char palavra[100];
	int palindromo=1;
	int i=0, j=0;
	
	printf("Digite sua palavra: ");
	scanf("%s", palavra);
	
	while(palavra[i] != '\0'){
		j++;
		i++;
	}
	
	j--;
	i=0;
	
	while(i!=j){
		if(palavra[i] != palavra[j]){
			palindromo = 0;
			break;
		}
		i++;
		j--;
	}
	
	if(palindromo == 1){
		printf("Sua palavra e um palindromo!!!\n");
	} else{
		printf("Sua palavra nao e um palindromo.\n");
	}
		
	
	
	return 0;
}