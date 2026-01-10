

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "musica.h"

#define MAX_TAM_STRING 30

struct musica{
    char nome[MAX_TAM_STRING];
    char genero[MAX_TAM_STRING];
    char artista[MAX_TAM_STRING];
    char album[MAX_TAM_STRING];

};
typedef void (*tipoImpressaoMusica)(Musica *);
typedef int (*compara)(Musica *, char *);

/**
 * @brief cria um dado do tipo musica, ponteiros devem receber NULL e atributos numericos 0
 * @return retorna a musica criada
 */
Musica *criaMusica(){
    Musica *musica=(Musica*)calloc(1,sizeof(Musica));
    return musica;
}

/**
 * @brief le os atributos de uma musica
 * @param music ponteiro para a musica
 */
void leMusica(Musica *music){
    scanf("%[^\r]\r\n",music->nome);
    scanf("%[^\r]\r\n",music->artista);
    scanf("%[^\r]\r\n",music->album);
    scanf("%[^\r]\r\n",music->genero);
}

/**
 * @brief compara duas musicas
 * @param music_1 primeira musica
 * @param music_2 segunda musica
 * @return 1 se forem iguais e qualquer outro valor caso contrario
 */
int comparaMusicas(Musica *music_1, Musica *music_2){
    return (strcmp(music_1->nome,music_2->nome)==0 && strcmp(music_1->artista,music_2->artista))? 1:0;
}

/**
 * @brief compara o nome de uma musica com a string fornecida
 * @return 1 se forem iguais, 0 caso contrario
 */
int comparaNomeMus(Musica *music, char *name){
    if(strcmp(music->nome,name)==0)return 1;
    else return 0;
}

/**
 * @brief compara o artista de uma musica com a string fornecida
 * @return 1 se forem iguais, 0 caso contrario
 */
int comparaArtistaMus(Musica *music, char *artist){
    if(strcmp(music->artista,artist)==0)return 1;
    else return 0;
}

/**
 * @brief compara o album de uma musica com a string fornecida
 * @return 1 se forem iguais, 0 caso contrario
 */
int comparaAlbumMus(Musica *music, char *album){
    if (strcmp(music->album,album)==0)return 1;
    else return 0;
}

/**
 * @brief compara o genero de uma musica com a string fornecida
 * @return 1 se forem iguais, 0 caso contrario
 */
int comparaGeneroMus(Musica *music, char *genre){
    if(strcmp(music->genero,genre)==0)return 1;
    else return 0;
}

/**
 * @brief imprime uma musica no formato [nome] - [artista] ............ [album]
 * @param music musica a ser impressa
 */
void imprimeMusica(Musica *music){
    printf("%s - %s ............ %s\n",music->nome,music->artista,music->album);
}

/**
 * @brief imprime uma musica no formato [nome]
 * @param musica a ser impressa
 */
void imprimeMusica_Album(Musica *music){
    printf("%s\n",music->nome);
}

/**
 * @brief imprime uma musica no formato [nome] - [album]
 * @param musica a ser impressa
 */
void imprimeMusica_Artista(Musica *music){
    printf("%s - %s\n",music->nome,music->album);
}

/**
 * @brief imprime uma musica no formato [nome] - [artista]
 * @param music musica a ser impressa
 */
void imprimeMusica_Genero(Musica *music){
    printf("%s - %s\n",music->nome,music->artista);
}

/**
 * @brief desaloca uma musica da memoria
 * @param music musica a ser desalocada
 */
void apagaMusica(Musica *music){
    free(music);
}

