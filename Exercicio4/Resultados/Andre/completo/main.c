#include <stdio.h>
#include <stdlib.h>
#include "roteiro.h"
#include "livro.h"
#include "musica.h"
#include "pintura.h"

int main(){
    int qtd;
    Roteiro* r=roteiro_construct();
    scanf("%d\n",&qtd);
    for(int i=0;i<qtd;i++){
        char op;
        scanf("%c",&op);
        switch (op)
        {
        case 'L':
            Livro* l=livro_read_and_construct();
            if(r!=NULL){
                roteiro_inserir_midia(r,l,livro_print,livro_destroy);
            }
            break;
        case 'P':
            Pintura* p=pintura_read_and_construct();
            if(r!=NULL){
                roteiro_inserir_midia(r,p,pintura_print,pintura_destroy);
            }
            break;
        case 'M':
            Musica* m=musica_read_and_construct();
            if(r!=NULL){
                roteiro_inserir_midia(r,m,musica_print,musica_destroy);
            }
            break;
        default:
            break;
        }
    }
    roteiro_imprimir_midias(r);
    roteiro_destroy(r);
    return 0;
}