// Structs 
// Os structs são uma forma iteressante de relacionarmos diferentes 
// tipos de dados a um mesmo endereço de memória. 

#include <stdio.h>
#include <string.h> 


// Criando um struct 

struct Funcionario {

    char nome[20];
    int idade; 
    double salario; 
    char telefone[20];
    char cargo[20]; 

};

int teste1(){

    struct Funcionario funcionario; 

    // Precisamos da função strcpy(), para atribuirmos strings as instâncias. 

    strcpy(funcionario.nome, "Mateus");
    funcionario.idade = 21; 
    funcionario.salario = 20000; 
    strcpy(funcionario.telefone, "(00) 90000-0000");
    strcpy(funcionario.cargo, "CO"); 


    printf("Relatorio: \n");

    printf("Nome: %s\n", funcionario.nome);
    printf("Idade: %d\n", funcionario.idade);
    printf("Telefone: %s\n", funcionario.telefone);
    printf("Cargo: %s\n", funcionario.cargo);
    printf("Salario: %.2lf", funcionario.salario); 


    return 0;
}

int main(){

    teste1(); 

    return 0;
}