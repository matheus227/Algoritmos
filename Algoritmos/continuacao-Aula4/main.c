#include <stdio.h>
#include <stdlib.h>

/*
 Programa simples para demonstrar:
 - Pre-incremento (++variavel)
 - Pos-incremento (variavel++)
 - Incremento manual (variavel = variavel + 1)
*/

int main(int argc, char *argv[]) {
    
    // Inicializacao das variaveis com valor 1
    int numA = 1, numB = 1;
    
    // ============================
    // PRE-INCREMENTO
    // ============================
    printf("Pre Incremento\n");
    
    // Primeiro incrementa (numA = numA + 1), depois imprime
    printf("%d\n", ++numA);  // Saida: 2
    
    // Aqui o valor ja foi incrementado anteriormente
    printf("%d\n", numA);    // Saida: 2
    
    // ============================
    // (OBS: aqui deveria ser pos-incremento,
    // mas o codigo usa ++numB novamente)
    // ============================
    printf("Pos Incremento\n");
    
    // Isso ainda e PRE-INCREMENTO, nao pos!
    // Incrementa antes de imprimir
    printf("%d\n", ++numB);  // Saida: 2
    
    // Valor ja incrementado
    printf("%d\n", numB);    // Saida: 2
    
    // ============================
    // INCREMENTO MANUAL
    // ============================
    printf("Decompondo\n");
    
    // Mostra o valor atual de numB
    printf("%d\n", numB);    // Saida: 2
    
    // Incremento tradicional (equivalente a numB++)
    numB = numB + 1;
    
    // ============================
    // Fim do programa
    // ============================
    return 0;
}