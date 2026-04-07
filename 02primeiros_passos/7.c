
// 7.c
// O Campeonato Brasileiro está na reta final com 20 times na disputa.

// Uma vitória vale 3 pontos, um empate vale 1 ponto e uma derrota vale 0 pontos. Escreva um programa que, para cada time, leia o nome (ou um identificador numérico), número de vitórias, número de empates e número de derrotas.

// Ao final, o programa deve escrever os nomes (ou identificadores) dos times com mais e menos pontos até o momento.
#include <stdio.h>
#define LINHAS 8

int main(void)
{
	int times[LINHAS][5];
	int vitoria, empate, derrotas;

	printf("\nInsira (na mesma linha) [identificação vitórias empates derrotas]\n");
	for (int i = 0; i < LINHAS; i++)
	{
		printf("time %d: ",i+1);
		scanf("%d%d%d%d", &times[i][0], &times[i][1], &times[i][2], &times[i][3]);
		times[i][4] = 3*(times[i][1]) + times[i][2];  // armazena a pontuação
	}


	int max_index = 0, min_index = 0;

	printf("\n%10s\t\t%11s\n","id","pontuação");
	for (int i = 0; i < LINHAS; i++)
	{
		printf("%10.1d\t\t%10.1d\n",times[i][0],times[i][4]);

		if (times[i][4] > times[max_index][4])
			max_index = i;
		if (times[i][4] < times[min_index][4])
			min_index = i;
	}

	printf("\nID(s) do(s) time(s) de maior pontuação: \n");
	for (int i = 0; i < LINHAS; i++)
	{
		if (times[i][4] == times[max_index][4]) 
			printf("%10.1d\n",times[i][0]);
	}

	printf("\nID(s) do(s) time(s) de menor pontuação: \n");
	for (int i = 0; i < LINHAS; i++)
	{
		if (times[i][4] == times[min_index][4]) 
			printf("%10.1d\n",times[i][0]);
	}

	return 0;
}

