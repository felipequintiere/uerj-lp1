/*
 * Crie uma enumeração enum Dia para representar os dias da semana.
 * Crie uma função nome que recebe um dia da semana e retorna uma 
 * string correspondente:
 *     char* nome (enum Dia) { ... }
 *     Por exemplo, a chamada printf("%s\n", nome(Ter)) deve exibir Terca na tela.
*/

#include <stdio.h>

typedef enum {
	DOM=1, SEG, TER, QUA, QUI, SEX, SAB
} Dia;

char * nome(Dia dia);

int main(void)
{
	Dia dia; 
	
	scanf("%d", &dia);
	printf("%s\n", nome(dia));

	return 0;
}

char * nome(Dia dia)
{
	switch (dia)
	{
		case DOM: return "Domingo";
		case SEG: return "Segunda";
		case TER: return "Terça";
		case QUA: return "Quarta";
		case QUI: return "Quinta";
		case SEX: return "Sexta";
		case SAB: return "Sábado";
		default: return "valor inválido";
	}
}
