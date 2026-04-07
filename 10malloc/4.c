/*
Crie uma função que receba uma lista e um valor inteiro e retorne se o valor está contido na lista:

int contem (struct Caixa* lista, int valor);
*/
#include <stdio.h>
#include <stdlib.h>

struct Caixa {
	int valor;
	struct Caixa* prox;
};

void             exibe(struct Caixa* lista);
struct Caixa*    remover(struct Caixa* lista, int n);
struct Caixa*    inserir_no_inicio(struct Caixa* lista, int n);
int              contem(struct Caixa* lista, int valor);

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
	c2->valor = 3;
	c3->valor = 9;
	c4->valor = 7;
	c5->valor = 5;

	c1->prox = c2;
	c2->prox = c3;
	c3->prox = c4;
	c4->prox = c5;
	c5->prox = NULL;

	int n;

	exibe(cabeca);
	printf("\n");
	printf("verifique se [n] está contido na lista: ");
	scanf("%d", &n);

	if (contem(cabeca, n))
		printf("%d está contido na lista\n", n);
	else
		printf("%d não está contido na lista\n", n);

	return 0;
}

void exibe(struct Caixa * lista)
{
	struct Caixa *p;
	for (p = lista; p != NULL; p = p->prox) // p = (*p).prox
		printf("%d\n", p->valor); // (*p).valor
}

int contem(struct Caixa* lista, int valor)
{
	struct Caixa * atual;
	for (atual = lista; atual != NULL; atual = atual->prox)
	{
		if (atual->valor == valor)
			return 1;
	}
	return 0;
}

