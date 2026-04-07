/*
Crie uma função que receba duas listas e retorne a concatenação das duas listas:

struct Caixa* concatena (struct Caixa* l1, struct Caixa* l2);
*/
#include <stdio.h>
#include <stdlib.h>

struct Caixa {
	int valor;
	struct Caixa* prox;
};

void             exibe(struct Caixa* lista);
struct           Caixa* concatena (struct Caixa* l1, struct Caixa* l2);

int main(void)
{
	// criar as listas
	struct Caixa b1, b2, b3, *cabeca_b = &b1; 
	struct Caixa c1, c2, c3, *cabeca_c = &c1;

	b1.valor = 1;
	b2.valor = 3;
	b3.valor = 9;
	b1.prox = &b2;
	b2.prox = &b3;
	b3.prox = NULL;

	c1.valor = 2;
	c2.valor = 11;
	c3.valor = 8;
	c1.prox = &c2;
	c2.prox = &c3;
	c3.prox = NULL;
	

	exibe(cabeca_b);
	printf("\n");
	exibe(cabeca_c);
	printf("\n");
	
	struct Caixa *cabeca = NULL;
	cabeca = concatena(cabeca_b, cabeca_c);
	exibe(cabeca);

	return 0;
}

void exibe(struct Caixa * lista)
{
	struct Caixa *p;
	for (p = lista; p != NULL; p = p->prox) // p = (*p).prox
		printf("%d\n", p->valor); // (*p).valor
}

struct Caixa* concatena (struct Caixa* l1, struct Caixa* l2)
{
	struct Caixa *atual = l1;
	while (atual->prox != NULL)
		atual = atual->prox;

	// agora atual->prox é um ponteiro nulo
	// e atual é o último node válido
	atual->prox = l2;

	return l1;
}
