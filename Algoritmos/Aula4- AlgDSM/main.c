#include <stdio.h> // Biblioteca para entrada e saida (printf)

int main(int argc, char *argv[]) {

    int cont = 1; // Variavel de controle do loop

    // =========================
    // WHILE
    // =========================
    printf("--- WHILE ---\n");

    /*
        O while e uma estrutura de repeticao com TESTE NO INICIO.

        Sintaxe:
        while (condicao) {
            // codigo
        }

        - Primeiro ele verifica a condicao
        - Se for verdadeira, executa o bloco
        - Repete ate a condicao ser falsa
    */

    while(cont <= 5){
        printf("%d\n", cont); // imprime o valor atual
        cont++; // incrementa (cont = cont + 1)
    }

    // =========================
    // DO...WHILE
    // =========================
    printf("--- DO...WHILE ---\n");

    cont = 1; // reinicia a variavel

    /*
        O do...while e uma estrutura com TESTE NO FINAL.

        Sintaxe:
        do {
            // codigo
        } while (condicao);

        - Executa o bloco pelo menos UMA VEZ
        - Depois verifica a condicao
    */

    do {
        printf("%d\n", cont);
        cont++;
    } while(cont <= 5);

    // =========================
    // FOR
    // =========================
    printf("--- FOR ---\n");

    /*
        O for e uma estrutura mais compacta de repeticao.

        Sintaxe:
        for (inicializacao; condicao; incremento) {
            // codigo
        }

        As 3 partes do for:
        
        1) Inicializacao:
           Executada UMA VEZ no inicio
           Ex: int cont2 = 1

        2) Condicao:
           Testada antes de cada repeticao
           Ex: cont2 <= 5

        3) Incremento:
           Executado apos cada volta do loop
           Ex: cont2++

        Ordem de execucao:
        inicializacao -> condicao -> bloco -> incremento -> condicao -> ...
    */

    /*
        No compilador Dev-C++, dependendo da versao do C, nao e permitido
        declarar variavel dentro do for.

        Em compiladores mais modernos (como VS Code com C99 ou superior),
        isso e permitido.

        Para habilitar no Dev-C++:
        Tools -> Compiler Options -> marcar a primeira opcao
        e adicionar: -std=c99
    */

    for(int cont2 = 1; cont2 <= 5; cont2++) {
        // cont2 so existe dentro do for (escopo local)
        printf("%d\n", cont2); 
    }

    return 0;
}