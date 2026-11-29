#include "Input.h"
#include <stdio.h>

void boolQuestion(bool* pBool, char* question) {
    char input;
    do {
        printf("%s (Y / N): ", question);
        scanf(" %c", &input);
    } while (input != 'Y' && input != 'N');

    if (input == 'Y') {
        *pBool = true;
    }
}

int intQuestion(const char* question, int includedMin, int includedMax) {
    int input;

    do {
        printf("%s (Muss innerhalb von %d und %d liegen): ", question, includedMin, includedMax);
    } while (scanf(" %d", &input) != 1 || input < includedMin || input > includedMax);

    return input;
}