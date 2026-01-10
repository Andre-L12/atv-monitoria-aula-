
#include <stdio.h>
#include <stdlib.h>
#include "midia.h"
#include "roteiro.h"

/**
 * @brief Estrutura do tipo Roteiro, contendo:
 * 
 * - Mídias: todas as mídias gerenciadas pelo sistema, assim como
 * as demais informações necessárias para a manipulação desse vetor dinâmico.
 */
 struct Roteiro{
    int numMidias;
    int NumAlocMidias;
    void ** midias;
};

/**
 * @brief Cria um Roteiro, alocando dinamicamente seu vetor de mídias e a si mesmo.
 * @return Um Roteiro criado e devidamente alocado.
 */
Roteiro *roteiro_construct(){
    Roteiro* r=(Roteiro*)calloc(1,sizeof(Roteiro));
    r->numMidias=0;
    r->NumAlocMidias=4;
    r->midias=(void**)calloc(r->NumAlocMidias,sizeof(void*));
    return r;
}

/**
 * @brief Insere uma nova mídia ao vetor guardado no roteiro, fazendo as manipulações de memória necessárias.
 * Essa função deve criar uma nova mídia internamente.
 * @param r Roteiro ao qual a mídia será adicionada.
 * @param dado A mídia em si (Livro, Música ou Pintura).
 * @param print_fn função de impressão da mídia (consulte "midia.h" para mais info).
 * @param free_fn função de liberação da mídia (consulte "midia.h" para mais info).
 */
void roteiro_inserir_midia(Roteiro* r, void *dado,  PrintFunction print_fn, FreeFunction free_fn){
    if(r->numMidias==r->NumAlocMidias){
        r->NumAlocMidias*=2;
        void** p=(void**)realloc(r->midias,r->NumAlocMidias*sizeof(void*));
        if(p!=NULL){
            r->midias=p;
        }
    }Midia *m=midia_construct(dado,print_fn,free_fn);
    r->midias[r->numMidias++]=m;
}

/**
 * @brief Imprime todas as midias presentes em determinado roteiro na tela, usando midia_print.
 * 
 * Se houverem mídias no roteiro, inicia imprimindo "IMPRIMINDO MIDIAS\n".
 * 
 * Caso contrário, apenas imprime "SEM MIDIAS PARA IMPRIMIR\n".
 * @param r Roteiro do qual as mídias serão impressas.
 */
void roteiro_imprimir_midias(Roteiro *r){
    if(r!=NULL){
        if(r->numMidias>0){
            printf("IMPRIMINDO MIDIAS\n");
            int i;
            for (i = 0; i < r->numMidias; i++)
            {   printf("MIDIA %d: ",i+1);
                midia_print(r->midias[i]);
                printf("\n");
            }
            
        }else{
            printf("SEM MIDIAS PARA IMPRIMIR\n");
        }
    }
}

/**
 * @brief Destrói um Roteiro, liberando todas as mídias, o vetor de mídias e o objeto do tipo Roteiro em si.
 * @param r Roteiro que será liberado.
 */
void roteiro_destroy(Roteiro *r){
    if(r!=NULL){
        for (int i = 0; i < r->numMidias; i++)
        {
            midia_destroy(r->midias[i]);
        }
        free(r->midias);
        free(r);
    }
}

