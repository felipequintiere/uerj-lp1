/*
Crie uma função que receba duas listas e retorne a concatenação das duas listas excluindo repetições:

struct Caixa* concatena (struct Caixa* l1, struct Caixa* l2);

Assuma que não há repetições dentro das listas recebidas.
*/
#include <stdio.h>
#include <stdlib.h>

struct Caixa {
	int valor;
	struct Caixa* prox;
};

void             exibe(struct Caixa* lista);
struct           Caixa* concatena(struct Caixa* l1, struct Caixa* l2);
struct           Caixa* concatena_sem_repeticao(struct Caixa* l1, struct Caixa* l2);
struct Caixa*    remover(struct Caixa* lista, int n);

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
	c2.valor = 1;
	c3.valor = 8;
	c1.prox = &c2;
	c2.prox = &c3;
	c3.prox = NULL;
	

	exibe(cabeca_b);
	printf("\n");
	exibe(cabeca_c);
	printf("\n");
	
	struct Caixa *cabeca = NULL;
	//cabeca = concatena(cabeca_b, cabeca_c);
	cabeca = concatena_sem_repeticao(cabeca_b, cabeca_c);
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

struct Caixa* remover(struct Caixa* lista, int valor)
{
	struct Caixa *anterior, *atual;

	for(anterior = NULL, atual = lista;
	    atual != NULL && atual->valor != valor;
	    anterior = atual, atual = atual->prox)
		;

	if (atual == NULL) // n não está na lista
	{
		return lista;
	}
	if (anterior == NULL) // n é o primeiro elemento da lista
	{
		lista = atual->prox; // nesse caso, lista é igual a atual
		return lista;
	}
	else
	{
		anterior->prox = atual->prox;
		return lista;
	}
}

struct Caixa* concatena_sem_repeticao(struct Caixa* l1, struct Caixa* l2)
{
	struct Caixa *aux1 = l1, *aux2 = l2;

	while (aux1 != NULL)
	{
		while (aux2 != NULL)
		{
			if (aux1->valor == aux2->valor)
			{
				// testar com aux2
				remover(l2, aux2->valor); 
				//concatena(l1,l2);
			}
			aux2 = aux2->prox;
		}
		aux1 = aux1->prox;
		aux2 = l2;
	}

	for (aux1 = l1; aux1->prox != NULL; aux1 = aux1->prox)
		;

	aux1->prox = l2;
	return l1;

	/*
	for (aux1 = l1; aux1 != NULL; aux1 = aux1->prox)
	{
		for (aux2 = l2; aux2 != NULL; aux2 = aux2->prox)
		{
			if (aux1->valor == aux2->valor)
			{
				(void) remover(l2, aux2->valor);
				concatena_sem_repeticao(l1,l2);
			}
		}
	}
	
	for (aux1 = l1; aux1->prox != NULL; aux1 = aux1->prox)
		;

	aux1->prox = l2;
	return l1;
	*/
}
