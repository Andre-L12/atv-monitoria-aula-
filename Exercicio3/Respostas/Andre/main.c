#include <stdio.h>
#include <stdlib.h>
#include "playlist.h"
#include "musica.h"



int main (){
    //nome da playlist
    char nome[MAX_TAM_STRING];
    scanf("%[^\r]\r\n",nome);
    Playlist *p=criaPlaylist(nome);
    int acoes,op;
    scanf("%d",&acoes);
    for (int i = 0; i < acoes; i++)
    {   
        scanf("%d\n",&op);
            switch (op)
        {
        case 1:
        if(p!=NULL){
            adicionaMusica(p);
        }

            /* 1 - Inserir música cujos dados devem ser informados na linha seguinte no for-
            mato da leitura de música;
            2 - Remover música cujo o nome deve ser informado na linha seguinte;
            3 - Imprimir playlist;
            4 - imprimir uma lista das músicas de um artista que estão nessa playlist (o
            nome do artista deve ser inserido na linha seguinte);
            5 - imprimir todas as músicas de um mesmo álbum que estão nessa playlist (o
            nome do álbum deve ser inserido na linha seguinte);
            6 - Imprimir todas as músicas de um mesmo gênero que estão nessa playlist (o
            gênero deve ser inserido na linha seguinte).*/
            break;
        case 2:
            char musica[MAX_TAM_STRING];
            scanf("%[^\r]\r\n",musica);
            if(!removeMusica(p,musica,comparaNomeMus,imprimeMusica_Album)){
                printf("A MUSICA NAO ESTA NA PLAYLIST\n");
            }
            break;
        case 3:
            impressFunction(p,NULL,NULL,imprimeMusica);
            break;
        case 4:
            char artista[MAX_TAM_STRING];
            scanf("%[^\r]\r\n",artista);
            impressFunction(p,artista,comparaArtistaMus,imprimeMusica_Artista);
            break;
        case 5:
            char album[MAX_TAM_STRING];
            scanf("%[^\r]\r\n",album); 
            impressFunction(p,album,comparaAlbumMus,imprimeMusica_Album);
            break;
        case 6:
            char genero[MAX_TAM_STRING];
            scanf("%[^\r]\r\n",genero);
            impressFunction(p,genero,comparaGeneroMus,imprimeMusica_Genero);
            break;
        default:
            break;
        }
    }
    apagaPlaylist(p);
    return 0;

}