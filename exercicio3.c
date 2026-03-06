// Escreva um programa que leia primeiro os 6 números gerados pela loteria e depois os 6
// números do seu bilhete. O programa então compara quantos números o jogador acertou. Em
// seguida, ele aloca espaço para um vetor de tamanho igual a quantidade de números corretos e
// guarda os números corretos nesse vetor. Finalmente, o programa exibe os números sorteados e os
// seus números corretos.

#include <stdio.h>
#include <stdlib.h>

int main(){

    int sorteados[6] = {};
    int bilhete[6] = {};
    int cont = 0;

    printf("\nPrimeiro preencha os números sorteados em ordem: ");

    for(int i = 0; i < 6; i++){
        printf("\nO número %d: ", i + 1);
        scanf("%d", &sorteados[i]);
    }

    printf("\n\nAgora preencha os números do seu bilhete em ordem: ");

    for(int i = 0; i < 6; i++){
        printf("\nO número %d: ", i + 1);
        scanf("%d", &bilhete[i]);
    }

    int *corretos = (int *) malloc(cont*sizeof(int));

    for(int i = 0; i < 6; i++){
        if(sorteados[i] == bilhete[i]){
            cont++;
            corretos = realloc(corretos, cont*sizeof(int));
            corretos[i] = sorteados[i];
        } else {
            i = 6;
        }
    }

    printf("\nA quantidade de números corretos é de %d número(s)", cont);

    if(cont != 0){
        printf("\n\tOs valores são: \n");

        for(int i = 0; i < cont; i++){
            printf("\t%d\n", corretos[i]);
        }
    }

    free(corretos);
}