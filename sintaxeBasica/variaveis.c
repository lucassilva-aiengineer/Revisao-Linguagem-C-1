// Varáveis 

#include <stdio.h> 


void variaveis(){


    int numero; // Declaração 
    numero = 10; //Inicialização 

    float preco; 
    preco = 4.85;

    double nota; 
    nota = 9.5; 

    char tipo = '$'; 
    
    char nome[20] = "Lucas"; 

    printf("A idade dele: %d\n", numero); 
    printf("O preco atual do dolar: %f\n", preco);
    printf("A sua nota na disciplina: %lf\n", nota); 
    printf("A operacao sera feita em: %c\n", tipo); 
    printf("O nome do cliente: %s\n", nome); 


}

int main(){

    variaveis(); 


    return 0;
}