#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "tAnimal.h"
#include "tRecinto.h"
#include "tZoologico.h"


int main(){
    char nome[50],op;      
    int nRecintos,capacidade,fome,id;
    scanf("%[^\n]",nome);
    scanf("%d %d",&nRecintos,&capacidade);            
    tZoologico z=CriaZoologico(nome,nRecintos,capacidade);
    while(1){
        printf("Dia %d no zoológico %s\n",z.dia,GetNome(&z));
        printf("Menu:\n");
        printf("A - Adicionar animal\n");
        printf("D - Passar o dia\n");
        printf("F - Registrar fuga em recinto\n");
        printf("E - Encerrar programa\n");
        scanf(" %c",&op);
        switch (op)
        {
        case 'A':
            printf("Informe o nível de fome e o nome do animal:\n");
            if(ZoologicoLotado(&z)){
                        printf("FUGA GERAL NO ZOOLÓGICO!!!\n");
                        printf("Todos os animais fugiram.\n");
                        exit(0);
            }
            scanf("%d %s",&fome,nome);
            tAnimal a=CriaAnimal(nome,fome);
            if(strcmp(NomeAnimal(&a),"Desconhecido")!=0){
                if(AdicionaAnimalZoologico(&z,a));
            }
        break;
        case 'D':
            PassaDiaZoologico(&z);
        break;
        case 'F':
            printf("Informe o recinto em que ocorreu a fuga:\n");
            scanf("%d",&id);
            FugaRecintoZoologico(&z,id);
        break;
        case 'E':
            EncerraZoologico(&z);
            exit(0);
        break;
        default:
            break;
        }
    }
    return 0;

}