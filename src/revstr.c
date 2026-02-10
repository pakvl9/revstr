#include "../include/revstr.h"

char *rev_str(char *str) {
    int len = 0;
    for (; str[len] != '\0'; ++len);

    for (int i = 0; i < len / 2; ++i) {
        char cur = str[i]; 
        str[i] = str[len - i - 1];
        str[len - i - 1] = cur;
    }

    return str;
}