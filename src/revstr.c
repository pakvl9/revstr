#include "../include/revstr.h"

char *rev_str(char *str, char *res) {
    int len = 0;
    for (; str[len] != '\0'; ++len);
    
    for (int i = 0; i < len; ++i) {
        res[i] = str[len - i - 1];
    }

    res[len] = '\0';

    return res;
}