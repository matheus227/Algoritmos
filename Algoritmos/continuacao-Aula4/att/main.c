#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    
    int inicio, fim;
    
    // Solicita o valor inicial ao usuario
    printf("Digite o valor inicial: ");
    scanf("%d", &inicio);
    
    // Solicita o valor final ao usuario
    printf("Digite o valor final: ");
    scanf("%d", &fim);
    
    /*
        Verifica se o valor final e menor que o inicial.
        Se for, faz a troca dos valores para garantir que
        o loop funcione corretamente (inicio <= fim).
    */
    if(fim < inicio){
        
        // Variavel temporaria para auxiliar na troca
        int temp = inicio;
        
        // Troca os valores
        inicio = fim;
        fim = temp;
        
        /*
            Algoritmo de troca de variaveis:
            - Guarda inicio em temp
            - inicio recebe fim
            - fim recebe temp(temp é o vaor guardado do inicio)
        */
        
        // Mostra os valores corrigidos
        printf("Valor inicial: %d\n", inicio);
        printf("Valor final: %d\n", fim);
        
        // Encerra o programa apos a troca
        return 1;
    }
    
    /*
        Estrutura de repeticao FOR:
        - Comeca em 'inicio'
        - Vai ate 'fim'
        - Incrementa de 1 em 1
    */
    for(int cont = inicio; cont <= fim; cont++) {
        
        /*
            Verifica se o numero e par:
            - Um numero e par quando o resto da divisao por 2 e 0
        */
        if (cont % 2 == 0)
            
            // Imprime apenas numeros pares
            printf("numero par: %d\n", cont);
    }
    
    // Fim do programa
    return 0;
}
