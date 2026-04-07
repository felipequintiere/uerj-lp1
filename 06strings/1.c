/*
	Implemente a função tamanho:
		Recebe uma string
		Retorna a quantidades de caracteres da string

	int tamanho (char* str);
	Obviamente, não use a função strlen.
*/
#include <stdio.h>
#define STR_LEN 20

int tamanho(char *str);

int main(void)
{
	char str[STR_LEN+1];

	printf("Insira uma string: ");
	fgets(str, (STR_LEN+1), stdin);
	printf("\n%s\ntem %d caracteres ALFANUMÉRICOS\n", str, tamanho(str));

	return 0;
}

int tamanho(char *str)
{
	int count = 0;

	for (int i = 0; str[i] != '\0'; i++)
	{
		if (str[i] == ' ')
			continue;
		if (str[i] == '\n')
			break;

		count++;
	}

	return count;
}
