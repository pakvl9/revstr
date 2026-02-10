#include <stdio.h>
#include "../include/revstr.h"

void main() {
    char str[] = "Hello";
    int len = 0;
    for (; str[len] != '\0'; ++len);
    char res[len + 1];
    printf("%s\n", rev_str(str, res));
}