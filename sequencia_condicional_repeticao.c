#include <stdio.h>

int main(){
	float nota1;
	float nota2;
	float media;
	int opcao ;
	do{
	
		printf("Digite a primeira nota: ");
		scanf(" %f", &nota1);
		printf("Digite a segunda nota: ");
		scanf(" %f", &nota2);
		media = (nota1 + nota2 ) / 2;
		
		
		if(media >=6 && media <= 10){
			printf("Aluno APROVADO a media foi %.2f\n\n", media);
		}else if(media >=0 && media< 6){
			printf("Aluno REPROVADO a media foi %.2f\n\n", media);
		}else{
			printf("Media invalida\n\n");
		}
		
		printf("Deseja calcular de novo: \n");
		printf("1 ----- Sim\n");
		printf("0 ----- Nao\n");
		scanf(" %d", &opcao);
	}while(opcao == 1);
	
	return 0;
}
