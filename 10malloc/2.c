/*
    Crie uma função que receba um ponteiro para uma caixa e percorra todas as caixas encadeadas, exibindo seus valores:

void exibe (struct Caixa* caixa);

    Teste o exemplo com a lista da questão 1.
*/
#include <stdio.h>
#include <stdlib.h>

struct Caixa {
	int valor;
	struct Caixa* prox;
};

void exibe (struct Caixa* lista);

int main(void)
{
	// Criando cada caixa usando malloc
	struct Caixa* c1 = (struct Caixa*) malloc(sizeof(struct Caixa));
	struct Caixa* c2 = (struct Caixa*) malloc(sizeof(struct Caixa));
	struct Caixa* c3 = (struct Caixa*) malloc(sizeof(struct Caixa));
	struct Caixa* c4 = (struct Caixa*) malloc(sizeof(struct Caixa));
	struct Caixa* c5 = (struct Caixa*) malloc(sizeof(struct Caixa));

	c1->valor = 1;
	c2->valor = 3;
	c3->valor = 9;
	c4->valor = 7;
	c5->valor = 5;

	c1->prox = c2;
	c2->prox = c3;
	c3->prox = c4;
	c4->prox = c5;
	c5->prox = NULL;

	exibe(c1);

	return 0;
}

void exibe(struct Caixa * lista)
{
	struct Caixa *p;
	for (p = lista; p != NULL; p = p->prox) // p = (*p).prox
		printf("%d\n", p->valor); // (*p).valor
}
