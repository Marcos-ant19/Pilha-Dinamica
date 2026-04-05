#include <stdio.h>
#include <stdlib.h>

/*
A Estrutura No Respresenta uma caixinha Na Memoria
Então Cada No Na Pilha e uma caixinha a ser preenchida
*/

//Estrutura do No
typedef struct No {
	int valor;
	struct No* prox;
} No;

/*
A Estrutura Da Pilha E Aonde Iniciamos Ela E Aonde A Criamos E a Crianção 
Vem A Partir do Topo E Aonde O Valor Entra E Aonde Sai
*/

//Estrutura da pilha
typedef struct Pilha {
	No* topo;
} Pilha;

//Alocando e iniciando a Pilha Dinâmica
Pilha* criar() {
	Pilha* p = malloc(sizeof(Pilha));
	p->topo = NULL;
    return p;
}

//Função que verifica Pilha vazia
int isEmpty(Pilha* p) {
	return p->topo == NULL;
}

//função aonde incremeta valores dentro da Pilha dinâmica
void push(Pilha* p, int valor) {
	No* novo = malloc(sizeof(No)); //Criando a variavel Novo No

	novo->valor = valor;           //O valor recebe o novo No
	novo->prox = p->topo;          //Esse novo valor será o próximo topo
	p->topo = novo;                //O topo recebe esse novo valor
}

//Função aonde desempilha a Pilha dinâmica
int pop(Pilha* p){
    //Criando um No temporário
    No* temp;
    //Criando a variavel aonde serão acessados os valores
    int valor;

    //Condinção aonde verifica se a pilha está vazia
    if(isEmpty(p)){
        printf("Pilha Vazia!\n");
        return -1;
    }
    temp = p->topo;        //Guardando o novo topo na variavel atual ou temporaria
    valor = temp->valor;   //Acessado os valores e guardando na variavel valor
    p->topo = temp->prox;  //O proximo valor será o topo
    free(temp);            //Liberado a memoria da variavel temporaria

    return valor;          // retorna os valores da Pilha
}

void imprimir(Pilha* p){
     No* aux = p->topo;             //Novo auxiliar recebe o topo
     while(aux != NULL){            //Enquanto o auxiliar for diferente de nulo ele irá imprimir os valores
        printf("%d ", aux->valor);  //Impressão dos elementos
        aux = aux->prox;            //Auxiliar avança para o próximo elemento da Pilha até chegar no nulo
     }
     printf("\n");                  //Quebra de linha
}

int main(){

    Pilha* p = criar();             //Chamando a função criar para incrementar valores na pilha

    push(p, 10);                    //Chamando a função push e incrementando valores na pilha
    push(p, 20);

    printf("Empilhando\n");
    imprimir(p);                    //Chamando a função imprimir

    printf("\nDesempilhando\n");
    printf("%d ", pop(p));          //Desempilhando os elementos da pilha
    imprimir(p);


    return 0;
}