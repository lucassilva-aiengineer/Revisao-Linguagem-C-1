#include <stdio.h>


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

int gerarEstoque(){

}   

int main(){

    gerarEstoque();

    return 0;
}
