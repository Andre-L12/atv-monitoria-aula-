#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define TAM_INICIO_ARRAY 5
#define INCREMENTO 5

float calculaMedia(float *notas, int *tamanhoUsado){
    float soma=0;
    for (int i = 0; i < *tamanhoUsado; i++)
    {
        soma+=notas[i];
    }
    return soma/(float)*tamanhoUsado;
}
float calculaDesvio(float *notas,int *tamanhoUsado){
    float media=calculaMedia(notas,tamanhoUsado);
    float somatorio=0,desvio;
    for (int i = 0; i < *tamanhoUsado; i++)
    {
      somatorio+=pow((notas[i]-media),2); 
    }
    desvio=sqrt(somatorio/(float)*tamanhoUsado);
    return desvio;
    
}

int main(){
    int tamanho=TAM_INICIO_ARRAY;
    int tamUsado=0;
    float *notas;
    float media, valor;

    notas=(float*)calloc (tamanho,sizeof(float));

    while(scanf("%f",&valor)==1 && valor>-1){
        if(tamUsado==tamanho){
            tamanho+=INCREMENTO;
            notas=(float *)realloc(notas,tamanho*sizeof(float));
        }
        notas[tamUsado]=valor;
        tamUsado++;
    }
    printf("MEDIA: %.2f, DESVIO: %.2f\n",calculaMedia(notas,&tamUsado),calculaDesvio(notas,&tamUsado));
    
    return 0;
}