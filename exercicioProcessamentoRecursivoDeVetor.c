#include <stdio.h>
#define MAX 5

void imprimirVetor(int *vetor, int tamanho);
void somaVetor(int *vetor, int tamanho, int *acc);
void menorValor(int *vetor, int tamanho, int *menor);
void ordenarVetor(int *vetor, int tamanho);
void verificaOrdenado(int *vetor, int tamanho);
void copiarVetor(int *vetor, int tamanho, int posicao);

int main(){

    int vetor[MAX] = {};
    int acc = 0;
    
    printf("\nPreencha o vetor de tamanho %d com numeros inteiros\n", MAX);

    for(int i = 0; i < MAX; i++){
       printf("\n%d valor: ", i + 1);
       scanf("%d", &vetor[i]);
    }

    printf("\nO vetor ficou preenchido dessa forma:\t");
    imprimirVetor(vetor, MAX);

    printf("\nA soma dos valores do vetor é igual a: ");
    somaVetor(vetor, MAX, &acc);

    printf("\nO menor valor do seu vetor é: ");
    menorValor(vetor, MAX, &acc);

    printf("\nAgora, a verificação se o seu vetor está em ordem crescente: ");
    verificaOrdenado(vetor, MAX);

    ordenarVetor(vetor, MAX);

    printf("\n------FIM DE PROGRAMA------\n");
}

void imprimirVetor(int *vetor, int tamanho){

    if (tamanho == 0){
        return;
    }

    printf("|\t%d\t", *vetor);
    
    imprimirVetor(vetor + 1, tamanho - 1);
}

void somaVetor(int *vetor, int tamanho, int *acc){

    if(tamanho == 0){
        printf("%d", *acc);
        return;
    }

    *acc += *vetor;
    somaVetor(vetor + 1, tamanho - 1, acc);

}

void menorValor(int *vetor, int tamanho, int *menor){

    if(tamanho == 0){
        printf("%d", *menor);
        return;
    }

    if(*vetor <= *menor){
        *menor = *vetor;
    }

    menorValor(vetor + 1, tamanho - 1, menor);
}

void verificaOrdenado(int *vetor, int tamanho){

    int vetorTemp[MAX] = {};

    

    if(vetorTemp[0] <= vetorTemp[1] && vetorTemp[1] <= vetorTemp[2] && vetorTemp[2] <= vetorTemp[3] && vetorTemp[3] <= vetorTemp[4]){
        printf("\nO vetor está em ordem crescente: ");
        imprimirVetor(vetorTemp, MAX);
    }
}

void ordenarVetor(int *vetor, int tamanho){

    int vetorTemp[tamanho] = {*vetor, *vetor + 1, *vetor + 2, *vetor + 3, *vetor + 4};
    int temp;
    int loop = 0;

    if (vetorTemp[0] > vetorTemp[1]){
        temp = vetorTemp[0];
        vetorTemp[0] = vetorTemp[1];
        vetorTemp[1] = temp;
        loop = 1;
    } else if (vetorTemp[1] > vetorTemp[2]){
        temp = vetorTemp[1];
        vetorTemp[1] = vetorTemp[2];
        vetorTemp[2] = temp;
        loop = 1;
    } else if (vetorTemp[2] > vetorTemp[3]){
        temp = vetorTemp[2];
        vetorTemp[2] = vetorTemp[3];
        vetorTemp[3] = temp;
        loop = 1;
    } else if (vetorTemp[3] > vetorTemp[4]){
        temp = vetorTemp[3];
        vetorTemp[3] = vetorTemp[4];
        vetorTemp[4] = temp;
        loop = 1;
    }

    if(loop == 0){
        return;
    } else {
        ordenarVetor(vetorTemp, MAX);
    }
}

void copiarVetor(int *vetor, int tamanho, int posicao){
    int vetorTemp[tamanho];

    for (int i = 0; i < tamanho; i++){
        vetorTemp[i] = pegarValor(*vetor)
    }
    vetorTemp[posicao] =

    if(tamanho > MAX){
        return;
    }
}