/*
Crie uma função que receba uma lista ordenada e um valor inteiro a ser inserido na lista. A função deve retornar a lista modificada que deve se manter ordenada:

struct Caixa* insere (struct Caixa* lista, int valor);
*/
#include <stdio.h>
#include <stdlib.h>

struct Caixa {
	int valor;
	struct Caixa* prox;
};

void             exibe(struct Caixa* lista);
struct Caixa*    insere (struct Caixa* lista, int valor);

int main(void)
{
	// Criando cada caixa usando malloc
	struct Caixa* c1 = (struct Caixa*) malloc(sizeof(struct Caixa));
	struct Caixa* c2 = (struct Caixa*) malloc(sizeof(struct Caixa));
	struct Caixa* c3 = (struct Caixa*) malloc(sizeof(struct Caixa));
	struct Caixa* c4 = (struct Caixa*) malloc(sizeof(struct Caixa));
	struct Caixa* c5 = (struct Caixa*) malloc(sizeof(struct Caixa));

	struct Caixa* cabeca = c1;

	c1->valor = 1;
	c2->valor = 8;
	c3->valor = 15;
	c4->valor = 19;
	c5->valor = 30;

	c1->prox = c2;
	c2->prox = c3;
	c3->prox = c4;
	c4->prox = c5;
	c5->prox = NULL;

	exibe(cabeca);

	int n;
	printf("\ninsira um valor a ser inserido: ");
	scanf("%d", &n);
	cabeca = insere(cabeca, n);
	exibe(cabeca);

	return 0;
}

void exibe(struct Caixa * lista)
{
	struct Caixa *p;
	for (p = lista; p != NULL; p = p->prox) // p = (*p).prox
		printf("%d\n", p->valor); // (*p).valor
}

struct Caixa* insere (struct Caixa* lista, int valor)
{
	struct Caixa *anterior, *atual;
	struct Caixa *novo_node = malloc(sizeof(struct Caixa));

	for (anterior = NULL, atual = lista;
	     (atual != NULL) && (valor >=  atual->valor);
	     anterior = atual, atual = atual->prox)
		;

	if (anterior != NULL)
	{
		anterior->prox = novo_node;
		novo_node->valor = valor;
		novo_node->prox = atual;
		return lista;
	}
	else // assim, `valor` é menor que os demais elementos
	{
		novo_node->prox = lista;
		novo_node->valor = valor;
		return novo_node;
	}
}


