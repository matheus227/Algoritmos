#include <stdio.h>   // Biblioteca padrão para entrada e saída (printf, scanf)
#include <stdlib.h>  // Biblioteca padrão (não está sendo usada diretamente aqui)

// Função simples que apenas imprime uma mensagem
int primeira_funcao() {
    printf("\nChamada funcao\n"); // Exibe mensagem na tela
    return 0; // Retorna 0 indicando execução bem-sucedida
} 

// Função que usa estrutura switch para escolher um dia da semana
int func_aula_switch(){
    int dia; // Variável para armazenar o número digitado pelo usuário
    
    printf("Digite um numero de [1 a 3]: ");
    scanf("%d", &dia); // Lê o valor digitado
    
    // Estrutura de decisão múltipla
    switch(dia){
        case 1:
            printf("Segunda-Feira\n");
            break; // Interrompe o switch
            
        case 2:
            printf("Terca-Feira\n");
            break;
            
        case 3:
            printf("Quarta-Feira\n");
            break;
    }
    
    return 0;
}

// Função que trabalha com comparação de números
int func_aula_c(){
    int numA = 0; // Primeiro número
    int numB = 0; // Segundo número
    
    printf("Digite o primeiro numero:");
    scanf("%d", &numA);
    
    printf("Digite o segundo numero: ");
    scanf("%d", &numB);

    // Verifica se o primeiro número é maior
    if (numA > numB) {
        printf("Primeiro numero Maior\n");
    } 
    // Caso contrário, verifica se o primeiro número é par
    else if (numA % 2 == 0) {
        printf("Primeiro Numero Par!\n");
    }

    // Verifica se o segundo número é maior
    if (numA < numB) {
        printf("Segundo numero Maior\n");
    } 
    // Caso contrário, verifica se o primeiro número é par (possível erro lógico aqui)
    else if (numA % 2 == 0) {
        printf("Segundo Numero Par!\n");
    }
    // Verifica se o primeiro número é ímpar
    else if (numA % 2 == 1) {
        printf("Segundo numero Impar\n");
    }
    // Caso nenhum dos anteriores, os números são iguais
    else {
        printf("\nNumeros iguais!!!");
    }
    
    return 0;
}

// Função principal do programa
int main() {

    func_aula_switch(); // Chama a função de switch

    // func_aula_c(); // Função comentada (não será executada)

    // primeira_funcao(); // Função comentada (não será executada)
    
    return 0; // Finaliza o programa
}