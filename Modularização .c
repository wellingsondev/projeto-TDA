#include <stdio.h>


int somar(int a, int b);
void mostrarMensagem();
void inserirDados(int *x , int *y );


int main() {
    int numero1, numero2, resultado;
    
    mostrarMensagem(); 
    inserirDados(&numero1, &numero2);
    
    
    resultado = somar(numero1, numero2); 
    printf("Resultado da soma: %d\n", resultado);

    return 0;
}
void inserirDados(int *x, int *y){
	
	printf("Digite o primeiro valor: ");
	scanf(" %d", x);
	printf("Digite o segundo valor: ");
	scanf(" %d", y);
}


void mostrarMensagem() {
    printf("Iniciando o programa...\n");
}


int somar(int a, int b) {
    return a + b;
}

