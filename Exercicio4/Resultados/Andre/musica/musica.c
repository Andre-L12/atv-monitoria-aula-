#include <stdio.h>
#include <stdlib.h>
#include "musica.h"

#define MAXTAM_STRINGS 100

/**
 * @brief Estrutura da Música, contendo:
 * 
 * - Título
 * 
 * - Artista
 * 
 * - Número de participantes
 * 
 * - Participantes (vetor)
 * 
 * - Álbum
 * 
 * - Gênero
 */
 struct Musica{
    char titulo[MAXTAM_STRINGS];
    char artista[MAXTAM_STRINGS];
    int numParticipantes;
    char participantes[10][MAXTAM_STRINGS];
    char album[MAXTAM_STRINGS];
    char genero[MAXTAM_STRINGS];
};

/**
 * @brief Lê as informações de uma música, conforme as especificações, e a constrói. 
 * Não é necessário alocar as strings dinamicamente, apenas a música em si.
 * @return Um objeto do tipo música lido da entrada padrão e devidamente alocado.
 */
Musica* musica_read_and_construct(){
    Musica* m=(Musica*)calloc(1,sizeof(Musica));
    scanf(" %s %s %d",m->titulo,m->artista,&m->numParticipantes);
    for (int i = 0; i < m->numParticipantes; i++)
    {
        scanf(" %s",m->participantes[i]);
    }
    scanf("%s %s\n",m->album,m->genero);
    return m;
}

/**
 * @brief Imprime todas as informações de uma música na tela, conforme as especificações.
 * @param m música a ser impressa (passada como void*, é preciso fazer typecast dentro da função).
 */
void musica_print(void* m){
    Musica *musica=(Musica*)m;
    printf("MUSICA\n");
    printf("%s - %s (feat.",musica->artista,musica->titulo);
    for (int i = 0; i < musica->numParticipantes; i++)
    {
        if(i+1<musica->numParticipantes){
            printf(" %s,",musica->participantes[i]);
        }else{
            printf(" %s)\n",musica->participantes[i]);
        }
    }
    printf("Album: %s\n",musica->album);
    printf("Genero: %s\n",musica->genero);
}

/**
 * @brief Destrói uma música, liberando toda a memória alocada para ela.
 * @param m música a ser liberada (passada como void*, é preciso fazer typecast dentro da função).
 */
void musica_destroy(void* m){
    free(m);
}

