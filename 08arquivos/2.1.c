#include <stdio.h>
#define FILENAME "1.txt"

int main(void)
{
	FILE *fp = fopen(FILENAME, "rb+");
	char input[26];

	for (int i = 0; (input[i] = fgetc(fp)) != '\0'; i++);
	;

	printf("%s\n", input);
}
