/*
Crie uma função que receba uma lista e um valor inteiro e retorne se o valor está contido na lista:

int contem (struct Caixa* lista, int valor);
*/
#include <stdio.h>

struct Caixa{
	int valor;
	struct Caixa* prox;
};

void       exibe(struct Caixa * lista);
int        contem (struct Caixa* lista, int valor);

int main(void)
{
	struct Caixa c1, c2, c3, c4, c5; 
	struct Caixa * cabeca = &c1;
	int n;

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

	printf("\n\nInsira um valor inteiro [n]: ");
	scanf("%d", &n);

	contem(cabeca, n);

	return 0;
}

void exibe(struct Caixa * lista)
{
	struct Caixa *atual;
	for (atual = lista; atual != NULL; atual = atual->prox) // atual = (*atual).prox
		printf("%d\n", atual->valor); // (*atual).valor
}


int contem (struct Caixa* lista, int valor)
{
	while (lista != NULL)
	{
		if (lista->valor == valor)
		{
			printf("O valor %d está contido na lista\n", valor);
			return 0;
		}
		lista = lista->prox;
	}
	printf("O valor %d não está contido na lista\n", valor);

	return 0;
}
