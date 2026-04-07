/*
Crie um novo tipo Boolean com somente os valores true e false. Faça o tipo ser compatível com a noção já concebida de booleano de C.
*/
#include <stdio.h>

typedef enum {false=0, true} Boolean;

int main(void)
{
	Boolean a = false, b = true;

	printf("%d\n", a);
	printf("%d\n", b);
	
	return 0;
}
