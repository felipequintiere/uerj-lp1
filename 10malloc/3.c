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
#include <stdlib.h>

struct Caixa {
	int valor;
	struct Caixa* prox;
};

void             exibe(struct Caixa* lista);
struct Caixa*    remover(struct Caixa* lista, int n);
struct Caixa*    inserir_no_inicio(struct Caixa* lista, int n);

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
	printf("Selecione o valor a ser removido: ");
	scanf("%d", &n);
	cabeca = remover(cabeca, n);
	exibe(cabeca);

	printf("\nSelecione o valor a ser inserido: ");
	scanf("%d", &n);
	cabeca = inserir_no_inicio(cabeca,n);
	exibe(cabeca);


	return 0;
}

void exibe(struct Caixa * lista)
{
	struct Caixa *p;
	for (p = lista; p != NULL; p = p->prox) // p = (*p).prox
		printf("%d\n", p->valor); // (*p).valor
}

struct Caixa* remover(struct Caixa* lista, int n)
{
	struct Caixa *prev, *cur;

	for (prev = NULL, cur = lista; 
	     cur != NULL && cur->valor != n;
	     prev = cur, cur = cur->prox)
		;
	// quando o loop termina, cur aponta para o node a ser excluído, 
	// equanto prev aponta para o node anterior ao apontado por cur
	
	if (cur == NULL) // n não foi encontrado
		return lista;
	if (prev == NULL) // n está no primeiro node
	{
		lista = cur->prox;
		free(cur);
		return lista;
	}
	else
	{
		prev->prox = cur->prox;
		free(cur);
		return lista;
	}
}

struct Caixa* inserir_no_inicio(struct Caixa* lista, int n)
{
	struct Caixa *inicio = malloc((sizeof(struct Caixa)));

	inicio->valor = n;
	inicio->prox = lista;
	return inicio;
}
