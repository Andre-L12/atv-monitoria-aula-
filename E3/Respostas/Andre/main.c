#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "eletronica.h"
#include "tecnico.h"
#include "ticket.h"


int main(){
    tEletronica* e;
    char nome[QTDMAXNOMEELETRONICA];
    char situacao[MAXSITUACAOTICKET];

    scanf("%[^\n]\n",nome);
    e=criaEletronica(nome);
    
    while(scanf("%s ",situacao)==1 && strcmp(situacao,"FIM")!=0){
       if(strcmp(situacao,"CADASTRA")==0){
        tTecnico* t=leTecnico();
        cadastraTecnico(e,t);
       }else if(strcmp(situacao,"TICKET")==0){
        tTicket* tic=leTicket();
        char id[MAXIDTECNICO];
        scanf(" %[^\n]\n",id);
        atribuiTicketEletronica(e,id,tic);
       }else if(strcmp(situacao,"AUMENTA")==0){
        char id[MAXIDTECNICO];
        scanf(" %[^\n]\n",id);
        aumentaCargaTecnicoEletronica(e,id);
       }else if(strcmp(situacao,"CONCLUI")==0){
        int codigo;
        scanf("%d",&codigo);
        alteraSituacaoTicketEletronica(e,codigo);
       }else if(strcmp(situacao,"IMPRIME")==0){
        imprimeEletronica(e);
       }
    }
    destroiEletronica(e);

    return 0;
}