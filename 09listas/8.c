/*
Crie uma função que receba duas listas e retorne a concatenação das duas listas excluindo repetições:

struct Caixa* concatena (struct Caixa* l1, struct Caixa* l2);

Assuma que não há repetições dentro das listas recebidas.
*/
#include <stdio.h>

struct Caixa {
	int valor;
	struct Caixa* prox;
};

void             exibe(struct Caixa* p);
int              contem(struct Caixa* lista, int valor);
struct Caixa*    remover(struct Caixa* lista, int valor);
struct Caixa*    concatena (struct Caixa* l1, struct Caixa* l2);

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

	c1.valor = 1;
	c2.valor = 3;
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

void exibe(struct Caixa * p)
{
	while (p != NULL) // while(p)
	{
		printf("%d\n", p->valor); // (*p).valor
		p = p->prox; // p = (*p).prox
	}
}

int contem(struct Caixa* lista, int valor)
{
	while (lista != NULL)
	{
		if (lista->valor == valor)
		{
			//printf("O valor %d está contido na lista\n", valor);
			return 1;
		}
		lista = lista->prox;
	}
	printf("O valor %d não está contido na lista\n", valor);
	return 0;
}

struct Caixa* remover(struct Caixa* lista, int valor)
{
	struct Caixa* inicio = lista;

	if (contem(lista, valor))
	{
		while(lista != NULL)
		{
			if (lista->valor == valor)
			{
				inicio = lista->prox;
				return inicio;
			}
			if ((lista->prox != NULL) && (lista->prox->valor == valor))
			{
				lista->prox = lista->prox->prox;
				return inicio;
			}
			lista = lista->prox;
		}
	}
}

struct Caixa* concatena (struct Caixa* l1, struct Caixa* l2)
{
	struct Caixa* aux1 = l1, *aux2 = l2;
	while (aux1 != NULL)
	{
		while (aux2 != NULL)
		{
			if(aux1->valor == aux2->valor)
			{
				l2 = remover(l2, aux2->valor);
				concatena(l1,l2);
			}
			aux2 = aux2->prox;
		}
		aux1 = aux1->prox;
		aux2 = l2;
	}

	aux1 = l1;
	while (aux1 != NULL)
	{
		if (aux1->prox == NULL)
		{
			aux1->prox = l2;
			return l1;
		}
		aux1 = aux1->prox;
	}
}

