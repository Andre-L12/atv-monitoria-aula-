#include <stdio.h>
#include "restaurante.h"
#include <string.h>
#include <stdlib.h>

int main(){
    tRestaurante restaurante=leRestaurante();
    char operador; 
    while(scanf(" %c\n",&operador)==1){
        switch (operador)
        {
        case 'A':
            tAlimento alimento = leAlimento();
            restaurante=cadastraAlimento(restaurante,alimento);
            break;
        case 'C':
                char nome[32];
                float qtd;
                scanf(" %[^\n]", nome);
                scanf("%f", &qtd);
                restaurante = consumirAlimentoRestaurante(restaurante, nome, qtd);
            break;
        case 'I':
            imprimeRestaurante(restaurante);
            break;
        case 'E':
            exit(0);
            break;
        default:
            break;
        }
    }
    return 0;
}