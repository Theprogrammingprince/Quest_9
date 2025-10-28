#include <stdlib.h>

char* my_strip(char* param_1)
{
    int i = 0;
    int len = 0;
    int in_word = 0;
    int count = 0;

    while (param_1[i] != '\0') {
        if (param_1[i] != ' ' && param_1[i] != '\t') {
            len++;
            in_word = 1;
        } else {
            if (in_word) {
                len++;
                in_word = 0;
            }
        }
        i++;
    }

    if (len > 0 && (param_1[i - 1] == ' ' || param_1[i - 1] == '\t'))
        len--;

    char* result = (char*)malloc(len + 1);
    if (!result) return NULL;

    i = 0;
    int j = 0;
    int space_needed = 0;

    while (param_1[i] != '\0') {
        if (param_1[i] != ' ' && param_1[i] != '\t') {
            if (space_needed && j > 0) {
                result[j++] = ' ';
                space_needed = 0;
            }
            result[j++] = param_1[i];
        } else {
            if (j > 0)
                space_needed = 1;
        }
        i++;
    }

    result[j] = '\0';
    return result;
}
