#include "Input.h"
#include <stdio.h>
#include <stdlib.h>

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
    char line[64];

    while (true) {
        printf("%s (%d bis %d): ", question, includedMin, includedMax);

        if (fgets(line, sizeof(line), stdin) == NULL) {
            continue;
        }

        if (sscanf(line, "%d", &input) == 1 && input >= includedMin && input <= includedMax) {
            return input;
        }
    }
}