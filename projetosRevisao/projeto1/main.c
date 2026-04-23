#include <stdio.h>
#include <string.h> 


// Projeto 1

// Um sistema de alteração 
// Descrição eu possuo um estoque de mercado e eu quero alterar o atributo 
// preco, para que todos os meus itens do meu mercado estejam em promoção. 



typedef struct {
    char nome[20];
    float custo;
    int quantidade; 
    char marca[20]; 

    // float preco = custo * 1.60;

} Produto;


void teste1(){ 

    
    int quantidade = 0; 

    printf("Indique a quantidade de produtos que queres adicionar: ");
    scanf("%d", &quantidade);

    Produto produto_1 = {"Arroz Cristal", 19.99, 100, "Cristal Alimentos"}; 

    // Acessando os atributos que instânciamos 

    printf("========== Display Produto ===========\n");
    printf("Nome: %s", produto_1.nome);


}

void gerarEstoque(){


    int quantidadeAlunos = 10;
    int memoriaUtilizada = sizeof(quantidadeAlunos); 

    Produto produtos[memoriaUtilizada];
    
    strcpy(produtos[0].nome, "Arroz Cristal");
    produtos[0].custo = 18.90; 
    produtos[0].quantidade = 100; 
    strcpy(produtos[0].marca, "Cristal Alimentos");


    // Acessando os valores 

    printf("Nome: %s\n", produtos[0].nome);
    printf("Custo: %f\n", produtos[0].custo);
    printf("Quantidade: %d\n", produtos[0].quantidade); 
    printf("Marca: %s\n", produtos[0].marca); 

}   


void estoqueDinamico(){

    // Criando um estoque dinâmico 

}

int main(){

    gerarEstoque();

    return 0;
}
