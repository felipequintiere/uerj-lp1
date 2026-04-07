/*
    Crie uma função que receba um ponteiro para uma caixa e percorra todas as caixas encadeadas, exibindo seus valores:

void exibe (struct Caixa* caixa);

    Teste o exemplo com a lista da questão 1.
*/
#include <stdio.h>

struct Caixa{
	int valor;
	struct Caixa* prox;
};

void exibe(struct Caixa * lista);

int main(void)
{
	struct Caixa c1, c2, c3, c4, c5; 

	c1.valor = 1;
	c2.valor = 3;
	c3.valor = 9;
	c4.valor = 7;
	c5.valor = 5;

	c1.prox = &c2;
	c2.prox = &c3;
	c3.prox = &c4;
	c4.prox = &c5;
	c5.prox = NULL;

	exibe(&c1);

	return 0;
}

void exibe(struct Caixa * lista)
{
	struct Caixa *atual;
	for (atual = lista; atual != NULL; atual = atual->prox) // atual = (*atual).prox
		printf("%d\n", atual->valor); // (*atual).valor
}
