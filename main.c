#include <stdio.h>

void lexical(char[]);

int main() {

    char input[100];

    printf("Enter C statement: ");
    fgets(input, sizeof(input), stdin);

    lexical(input);

    return 0;
}