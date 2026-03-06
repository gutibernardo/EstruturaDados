// Crie um programa que:
// (a) Aloque dinamicamente um array de 5 números inteiros,
// (b) Peça para o usuário digitar os 5 números no espaço alocado,
// (c) Mostre na tela os 5 números,
// (d) Libere a memória alocada.

#include <stdio.h>
#include <stdlib.h>

int main(){

    int *array = (int *) malloc (5*sizeof(int));

    printf("\n\tInsira os 5 valores no array\n");

    for(int i = 0; i < 5; i++){
        printf("Posição %d: ", i);
        scanf("%d", &array[i]);
    }

    for(int j = 0; j < 5; j++){
        printf("\n\nValor %d do array:%d", j + 1, array[j]);
    }

    free(array);
}