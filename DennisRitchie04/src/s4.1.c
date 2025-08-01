#include <stdio.h>

main()
{
	char source[] = "the quick brown fox jumps over the lazy dog.";
	char pattern[] = "the";

	printf("%d\n", strrindex(source,pattern));

	return 0;
}

int strrindex(char s[], char t[])
{
	int i, j, k;
	int p;

	p = -1;
	for (i = 0; s[i] != '\0'; ++i) {
		for (j = i, k = 0; t[k] != '\0' && s[j] == t[k]; ++j, ++k)
			;
		if (k > 0 && t[k] == '\0')
			p = i;
	}
	return p;
}
