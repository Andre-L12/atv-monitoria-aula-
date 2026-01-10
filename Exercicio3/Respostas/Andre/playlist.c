#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "musica.h"
#include "playlist.h"

#define TAM_MAX_MUSICAS 50

struct playlist{
    char nome[MAX_TAM_STRING];
    Musica* lista[TAM_MAX_MUSICAS];
    int qtdMusicas;
};


/**
 * @brief cria uma playlist vazia com todas as posicoes do array de musicas como NULL
 */
Playlist *criaPlaylist(char *name){
    Playlist *playlist=(Playlist*)calloc(1,sizeof(Playlist));
    strcpy(playlist->nome,name);
    return playlist;
}

/**
 * @brief adiciona uma musica em uma playlist
 * @param playlist playlist onde a musica sera adiconada
 */
void adicionaMusica(Playlist *playlist){
    if(playlist->qtdMusicas==TAM_MAX_MUSICAS){
        printf("PLAYLIST CHEIA!\n");
    }else{
        Musica* m=criaMusica();
        leMusica(m);
        playlist->lista[playlist->qtdMusicas]=m;
        playlist->qtdMusicas++;
    }
}

/**
 * @brief remove uma musica de uma playlist
 * @param playlist playlist a ter a musica removida
 * @param music nome da musica a ser removida
 * @param impMus ponteiro para funcao de impressao de musica
 * @return 1 caso a musica seja removida com sucesso e 0 caso o contrario
 */
int removeMusica(Playlist *playlist, char *music, compara comparador, tipoImpressaoMusica impMus){
    for(int i=0;i<playlist->qtdMusicas;i++){
        if(comparador!=NULL){
            if(comparador(playlist->lista[i],music)){
            if(impMus!=NULL){
                printf("MUSICA REMOVIDA: ");
                impMus(playlist->lista[i]);
            }
            apagaMusica(playlist->lista[i]);
            for ( int j=i; j < playlist->qtdMusicas-1; j++)
            {
                playlist->lista[j]=playlist->lista[j+1];
            }
            playlist->qtdMusicas--;
            return 1;
            }
        }
    }
    return 0;
}

/**
 * @brief Função genérica que realiza impressões filtradas na playlist (todas as impressoes sao feitas por essa funcao)
 * @param playlist playlist a ser percorrida
 * @param key chave de busca (por exemplo: nome do artista)
 * @param modo função que implementa o modo de impressão/filtragem
 *             (ex.: `imprimePorArtista`).
 * @param impMus ponteiro para funcao de impressao de musica.
 *
 * Dica: ponteiros para função também podem ser NULL
 */
void impressFunction(Playlist *playlist, char *key, compara comparador, tipoImpressaoMusica impMus){
        printf("---------------------------------------\n");
        if(key!=NULL){
            printf("%s\n\n",key);
        }else{
            printf("%s\n\n",playlist->nome);
        }
        for (int i=0;i<playlist->qtdMusicas;i++){
            if(comparador!=NULL){
                if(comparador(playlist->lista[i],key)){
                                impMus(playlist->lista[i]);
                }
            }else{
                impMus(playlist->lista[i]);
            }
            
        }
        printf("---------------------------------------\n");
}

/**
 * @brief desaloca uma playlist da memoria
 * @param playlist playlist a ser deslocada
 */
void apagaPlaylist(Playlist *playlist){
    for (int i = 0; i < playlist->qtdMusicas; i++)
    {
        apagaMusica(playlist->lista[i]);
    }
    free(playlist);
    
}

