// Tipos de dados 


#include <stdio.h>
#include <stdbool.h>


void tiposDados(){


    // Caracter 
    char letra;
    letra = 'C'; 

    // String 
    char nome[] = "Marcos"; 

    float preco; 
    preco = 10.50; 

    double precoA = 100.502030; 

    bool boleano = true; 

    char f = 100;   
    unsigned char numero = 200; // Foca a capacidade de armazenamento somente em números 
    // positivos. 

    // Por padrão os tipos numéricos são signed 
    
    short int numero_inteiro = 32767; 
    unsigned short int numero_inteiro_duplicado = 32767 * 2; 

    int numeros_inteiros = 1000000000; 
    unsigned int numeros_inteiros_positivos = 1000000000 * 2;
    
    long long int muitos_inteiros =  1000000000000000;
    unsigned long long int  muitos_inteiros_apenas_positivos =  1000000000000000U; 
    
    printf("Impressao: \n");
    
    printf("Character: %c\n", letra);
    printf("String: %s\n", nome);
    printf("Float: %f\n", preco);
    printf("Double: %lf\n", precoA);
    printf("Boleano: %d\n", boleano);
    printf("Carcteres: %c\n", f);
    printf("Unsigned char: %d\n", numero); 
    printf("Short Int: %d\n", numero_inteiro);
    printf("Unsigned Short Int: %d\n", numero_inteiro_duplicado);
    printf("Int: %d\n", numeros_inteiros); 
    printf("Unsigned Int: %d\n", numeros_inteiros_positivos);
    printf("Long long int %lld\n", muitos_inteiros);
    printf("Unsigned Long Long int: %llu\n", muitos_inteiros_apenas_positivos); 
}


int main(){

    tiposDados(); 

    return 0;
}