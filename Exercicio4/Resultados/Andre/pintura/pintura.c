#include <stdio.h>
#include <stdlib.h>
#include "pintura.h"

#define MAXTAM_STRINGS 100

/**
 * @brief Estrutura de uma pintura, contendo:
 * 
 * - Título
 * 
 * - Artista
 * 
 * - Movimento
 * 
 * - Material
 * 
 * - Ano
 */
struct Pintura{
    char titulo[MAXTAM_STRINGS];
    char artista[MAXTAM_STRINGS];
    char movimento[MAXTAM_STRINGS];
    char material[MAXTAM_STRINGS];
    int ano;
};
/**
 * @brief Lê as informações de uma pintura, conforme as especificações, e a constrói. 
 * Não é necessário alocar as strings dinamicamente, apenas a pintura em si.
 * @return Um objeto do tipo pintura lido da entrada padrão e devidamente alocado.
 */
Pintura* pintura_read_and_construct(){
    Pintura* p=(Pintura*)calloc(1,sizeof(Pintura));
    scanf(" %s %s %s %s %d\n",p->titulo,p->artista,p->movimento,p->material,&p->ano);
    return p;
}

/**
 * @brief Imprime todas as informações de uma pintura na tela, conforme as especificações.
 * @param p pintura a ser impressa (passada como void*, é preciso fazer typecast dentro da função).
 */
void pintura_print(void* p){
    Pintura* pintura=(Pintura*)p;
    printf("PINTURA\n");
    printf("Titulo: %s\n",pintura->titulo);
    printf("Artista: %s\n",pintura->artista);
    printf("Movimento: %s\n",pintura->movimento);
    printf("Material: %s\n",pintura->material);
    printf("Ano: %d\n",pintura->ano);
}

/**
 * @brief Destrói uma pintura, liberando toda a memória alocada para ela.
 * @param p pintura a ser liberada (passada como void*, é preciso fazer typecast dentro da função).
 */
void pintura_destroy(void* p){
    free(p);
}


