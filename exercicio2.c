// Faça um programa que leia um número N e:
// (a) Crie dinamicamente e leia um vetor de inteiro de N posições;
// (b) Leia um número inteiro X e conte e mostre os múltiplos desse número que existem no vetor.

#include <stdio.h>
#include <stdlib.h>

int main(){

    int n, x;
    int cont = 0;

    printf("\nInsira o tamanho do vetor: ");
    scanf("%d", &n);


    int *vetor = (int *) malloc(n*sizeof(int));

    for(int i = 0; i < n; i++){
        vetor[i] = i * 3;
    }

    printf("\nAgora insira um valor para encontrarmos múltiplos do próprio no vetor: ");
    scanf("%d", &x);

    for(int j = 0; j < n; j++){
        if(vetor[j] % x == 0 && vetor[j] != 0){
            printf("\n\tO valor %d é múltiplo de %d", vetor[j], x);
            cont++;
        }
    }

    printf("\n\n\t O vetor possui %d múltiplo(s) de %d.\n\n", cont, x);

}