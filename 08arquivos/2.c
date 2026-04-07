/*
    Leia o arquivo do exercício 1, caractere a caractere, para uma string (máximo de 25 caracteres).
    Exiba na tela a string lida.
*/
#include <stdio.h>
#define STR_LEN 25
#define FILENAME "1.txt"

int main(void)
{
	char read_input[STR_LEN+1];
	FILE * fp = fopen(FILENAME, "rb");
	if (fp == NULL)
	{
		printf("O arquivo \"%s\" não existe!\n", FILENAME);
		return 1;
	}

	for (int i = 0; i < STR_LEN; i++)
	{
		int ch = fgetc(fp);
		
		if (ch == EOF)
			break;

		read_input[i] = (char) ch;
	}

	if (feof(fp)) 
		printf("end-of-file indicator is set for stream\n");
	if (ferror(fp))
		printf("error indicator is set for stream\n");

	fclose(fp);
	printf("%s\n", read_input);

	return 0;
}
