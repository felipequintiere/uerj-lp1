/*
    Leia uma string com scanf (máximo de 25 caracteres).
    Escreva a string para um arquivo, caractere a caractere, usando um for.
        A função strlen retorna o tamanho de uma string.
        É necessário incluir a biblioteca string.h.
*/
#include <stdio.h>
#include <string.h>
#define STR_LEN 25
#define FILENAME "1.txt"

int main(void)
{
	char user_input[STR_LEN+1];
	FILE *fp = fopen(FILENAME, "wb");

	printf("Insira a string [%d caracteres]: ", STR_LEN);
	scanf("%25s", user_input);
	//user_input[STR_LEN+1] = '\0';
	
	/* man sscanf
	s      Matches  a sequence of non-white-space characters; the next pointer must be a pointer to the initial element of a character array that is long
	      enough to hold the input sequence and the terminating null byte ('\0'), which is added automatically.  The input string stops at  white  space
	      or at the maximum field width, whichever occurs first.
*/ 
	
	for (int i = 0; i < STR_LEN+1; i++)
	{
		if (fputc(user_input[i], fp) == '\0')
		{
			break;
		}
	}
	fclose(fp);

	return 0;
}
