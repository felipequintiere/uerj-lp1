#include <stdio.h>
#define STR_LEN 25
#define FILENAME "1.txt"

int main(void)
{
	FILE *fp = fopen(FILENAME, "rb+");
	char input[STR_LEN+1];

	scanf("%25s", &input);

	for (int i = 0; input[i] != '\0'; i++)
	{
		fputc(input[i], fp);
	}
	//fputc(fp, '\0');
	fputc('\0', fp);

	return 0;
}
