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

void             exibe(struct Caixa* p);
struct Caixa*    insere(struct Caixa* lista, int valor);

int main(void)
{
	struct Caixa c1, c2, c3, c4, c5;
	struct Caixa* cabeca = &c1;
	int n;

	c1.valor = 1;
	c2.valor = 5;
	c3.valor = 8;
	c4.valor = 10;
	c5.valor = 20;

	//c1.prox = NULL;
	c1.prox = &c2;
	c2.prox = &c3;
	c3.prox = &c4;
	c4.prox = &c5;
	c5.prox = NULL;

	exibe(cabeca);

	printf("\n\nValor a ser inserido [n]: ");
	scanf("%d", &n);
	cabeca = insere(cabeca, n);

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

struct Caixa* insere(struct Caixa* lista, int valor)
{
	struct Caixa* novo_node = malloc(sizeof(struct Caixa));
	
	//if ((lista != NULL) && (lista->prox == NULL))
	
	// caso o elemento seja menor que os demais elementos da lista
	// ou existe apenas um elemento na lista
	if ((lista != NULL))
	{
		if (valor <= lista->valor)
		{
			novo_node->valor = valor; 
			novo_node->prox = lista; 
			return novo_node;
		}
		else 
		{
			if (lista->prox == NULL)
			{
				novo_node->valor = valor; 
				novo_node->prox = NULL;
				lista->prox = novo_node;
				return lista;
			}
		}
	}

	// caso a lista tenha mais de um elemento
	struct Caixa* aux = lista;
	while ((aux != NULL) && (aux->prox != NULL))
	{
		if ((aux->valor <= valor) && (aux->prox->valor >= valor))
		{
			novo_node->valor = valor; 
			novo_node->prox = aux->prox;
			aux->prox = novo_node;
			return lista;
		}
		aux = aux->prox;
	}

	// caso a lista tenha mais de um elemento e o elemento a ser inserido 
	// é maior dos que os já existentes
	if ((lista != NULL) && (lista->prox == NULL))
	{
		novo_node->valor = valor;
		novo_node->prox = NULL;
		lista->prox = novo_node;
		return lista;
	}
}
