/*
    Leia 10 strings com scanf (máximo de 25 caracteres) para um vetor de strings.
    Escreva cada string para um arquivo, caractere a caractere, usando um for dentro de outro for.
*/
#include <stdio.h>
#include <string.h>
#define N 4
#define STR_LEN 25
#define FILENAME "4.txt"

int main(void)
{
	char vet[N][STR_LEN+1];
	FILE * fp = fopen(FILENAME, "wb+");

	for (int i = 0; i < N; i++)
	{
		printf("insira a string %d: ", i+1);
		scanf("%25s", vet[i]);
		//(./1.c)
	}
	printf("\n");
	for (int i = 0; i < N; i++)
	{
		printf("string %d: %s\n", i+1, vet[i]);
	}

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < strlen(vet[i]); j++)
		{
			if (fputc(vet[i][j], fp) == '\0' )
			{
				break;
			}
		}
		fputc('\n', fp);
	}
	return 0;
}

