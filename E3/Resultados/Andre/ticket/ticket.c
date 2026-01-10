#include "ticket.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

#define MAXNOMETICKET 50
#define MAXDESCRICAOTICKET 200
#define MAXSITUACAOTICKET 12

struct tic_str{
    char nome[MAXNOMETICKET];
    int codigo;
    char descricao[MAXDESCRICAOTICKET];
    char situacao[MAXSITUACAOTICKET];
};

/** @brief aloca a memória de um tipo tTicket e o inicializa com
 * os parametros passados, retornando o ponteiro alocado.
 * @param nome titulo do ticket
 * @param codigo codigo de identificacao do ticket
 * @param descricao descricao do ticket
 * A situação do ticket deve ser iniciada como "PENDENTE"
 */

tTicket* criaTicket(char* nome, int codigo, char *descricao){
    tTicket*t= (tTicket*)calloc(1,sizeof(tTicket));
    t->codigo=codigo;
    strcpy(t->nome,nome);
    strcpy(t->descricao,descricao);
    strcpy(t->situacao,"PENDENTE");
    return t;
}

/** @brief lê as informacoes do ticket e retorna seu ponteiro alocado
 * Lembre-se de cria-lo utilizando a funcao criaTicket e utilize a seguinte formatacao
 * nome
 * codigo
 * descricao
 */
tTicket* leTicket(){
    char nome[MAXNOMETICKET];
    int codigo;
    char descricao[MAXDESCRICAOTICKET];
    scanf(" %[^\r]\r\n",nome);
    scanf("%d",&codigo);
    scanf(" %[^\r]\r\n",descricao);
    tTicket* t= criaTicket(nome,codigo,descricao);
    return t;
}

/** @brief altera a situacao do ticket para "CONCLUIDO"
 */
void alteraSituacaoTicket(tTicket *t){
    if(t!=NULL){
        strcpy(t->situacao,"CONCLUIDO");
    }
}

/** @brief compara se o código passado por parâmetro corresponde ao
 * código de identificação de um ticket
 * Retorna 1 se verdadeiro e 0 se falso.
 * 
 */
int comparaTicket(tTicket *t, int codigo){
    return (codigo==t->codigo)? 1:0;
}

/** @brief função get que retonar o nome do ticket
 */
char *retornaNomeTicket(tTicket *t){
    return t->nome;
}

/** @brief retorna 1 se o ticket ainda esta pendente, 0 caso contrario */
int estaPendenteTicket(tTicket *t){
    return (!strcmp(t->situacao,"PENDENTE"))? 1:0;
}

/** @brief imprime as informações de um ticket a partir da seguinte formatação:
 * ======================
 * Nome: Resistor queimado
 * Codigo: 1225
 * Situacao: PENDENTE
 * Descricao: Resistor de 190 Ohms de um circuito impresso está queimado e precisa de substituicao
 */

void imprimeTicket(tTicket *t){
    printf("======================\n");
    printf("Nome: %s\n",t->nome);
    printf("Codigo: %d\n",t->codigo);
    printf("Situacao: %s\n",t->situacao);
    printf("Descricao: %s\n",t->descricao);
}


/** @brief libera a memória alocada para o ticket
 */
void destroiTicket(tTicket *t){
    if(t!=NULL){
        free(t);
    }
}

