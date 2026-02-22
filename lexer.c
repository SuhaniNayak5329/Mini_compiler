#include <stdio.h>
#include <ctype.h>

void lexical(char str[]) {
    int i = 0;

    while(str[i] != '\0') {

        if(isalpha(str[i]))
            printf("IDENTIFIER\n");

        else if(isdigit(str[i]))
            printf("NUMBER\n");

        else if(str[i] == '+' || str[i] == '=')
            printf("OPERATOR\n");

        i++;
    }
}