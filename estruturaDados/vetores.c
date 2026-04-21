#include <stdio.h>



// Criando uma função 

void manipulandoVetor(){

    int quantidadeElementos; 


    // Indicando a quantidade de elementos que o vetor possuirá
    printf("Indique a quantidade de elementos: \n");
    scanf("%d", &quantidadeElementos); 

    int comprimentoBits = sizeof(int) * quantidadeElementos; 
    int meuVetor[comprimentoBits];


    printf("Quantidade de elementos que o vetor possui: %d\n", quantidadeElementos);



    // Preenchendo um vetor de forma dinâmica
    for (int i= 0; i < quantidadeElementos; i++){

        int valor; 

        printf("Indique um valor para o vetor: ");
        scanf("%d", &valor);
        meuVetor[i] = valor; 

    }


    // Imprimindo o vetor de forma dinâmica 

    for (int i= 0; i< quantidadeElementos; i++){

        printf("Indice: %d\nValor: %d\n", i, meuVetor[i]);
    }

}

int main(){

    manipulandoVetor();

    return 0; 
}