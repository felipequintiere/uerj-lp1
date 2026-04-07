/*
Faça as seguintes alterações na questão 1 (mantenha o código atual, fazendo alterações somente ao final do arquivo):

    Mantenha um novo ponteiro cabeca que sempre aponta para a caixa inicial:
        struct Caixa* cabeca = ...
    Remova a caixa no índice 2 (valor 9).
    Exiba o valor das caixas (usando exibe).
        Certifique-se de que o valor 9 não aparece mais.
    Insire a caixa removida, no início da lista.
    Exiba o valor das caixas (usando exibe).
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
	struct Caixa * cabeca = &c1;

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

	exibe(cabeca);
	printf("\n\n");


	c3.prox = &c1;
	c2.prox = &c4;
	cabeca = &c3;

	exibe(cabeca);

	return 0;
}

void exibe(struct Caixa * lista)
{
	struct Caixa *atual;
	for (atual = lista; atual != NULL; atual = atual->prox) // atual = (*atual).prox
		printf("%d\n", atual->valor); // (*atual).valor
}

