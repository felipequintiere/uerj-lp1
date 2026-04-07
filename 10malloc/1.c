/*
Utilize malloc nos exercícios a seguir.

Considere a struct a seguir:

struct Caixa {
    int valor;
    struct Caixa* prox;
};

Considere a lista encadeada a seguir:

1 -> 3 -> 9 -> 7 -> 5

    Crie um programa que represente a lista acima encadeando valores do tipo struct Caixa.
        Cada valor acima deve estar em uma caixa própria (ex., c1, c2, etc.).
*/
#include <stdio.h>
#include <stdlib.h>

struct Caixa {
	int valor;
	struct Caixa* prox;
};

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

	return 0;
}
