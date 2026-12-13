//
// Created by Jonas Himmelberg on 29.11.26.
//

#include <stdio.h>
#include "Output.h"
#include "../../Memory/Field/FieldMemory.h"

static void printRow(char* firstPart, char* lastPart, char* middlePart, int middlePartCount);
static void printPlaceHolderRow(int width);
static void readRowOrSelectorPlaceholder(const FieldState *gameField, int width, int x, int y, char output[4]);

void printField(const FieldState* gameField, const int height, const int width) {
    printf("\033[2J\033[H");
    for (int y = 0; y < height; y++) {
        // Erste Zeile
        if (y == 0) {
            printRow("┌─────────", "┐", "┬─────────", width - 1);
        }
        else {
            printRow("├─────────", "┤", "┼─────────", width - 1);
        }

        // Zweite Zeile
        printPlaceHolderRow(width);

        // Dritte (mit Variable) Zeile
        char output[4];
        readRowOrSelectorPlaceholder(gameField, width, 0, y, output);
        printf("│   %s", output);
        for (int x = 1; x < width; x++) {
            readRowOrSelectorPlaceholder(gameField, width, x, y, output);
            printf("   │   %s", output);
        }
        printf("   │\n");

        // Vierte Zeile
        printPlaceHolderRow(width);

        // Letzte Zeile (wenn letztes Element)
        if (y == height - 1) {
            printRow("└─────────", "┘", "┴─────────", width - 1);
        }
    }

    printf("\n\n");
}

void greetings(const char* gameName) {
    printf("\033[2J\033[H");

    printf("------- %s -------\n", gameName);
}

// Gibt immer einen aus 3 Zeichen bestehenden String zurück (001, 015 oder auch " X " oder " O ")
static void readRowOrSelectorPlaceholder(const FieldState *gameField, int width, int x, int y, char output[4]) {
    const char result = readFieldChar(gameField, width, x, y);
    int selectorPlaceholder  = y * width + x + 1;

    if (result == ' ') {
        if (selectorPlaceholder < 10) {
            sprintf(output, "00%d", selectorPlaceholder);
        }
        else if (selectorPlaceholder < 100) {
            sprintf(output, "0%d", selectorPlaceholder);
        }
        else {
            sprintf(output, "%d", selectorPlaceholder);
        }
    }
    else {
        sprintf(output, " %c ", result);
    }
}

static void printRow(char* firstPart, char* lastPart, char* middlePart, const int middlePartCount) {
    printf("%s", firstPart);
    for (int x = 0; x < middlePartCount; x++) {
        printf("%s", middlePart);
    }
    printf("%s\n", lastPart);
}

static void printPlaceHolderRow(const int width) {
    for (int x = 0; x < width; x++) {
        printf("│         ");
    }
    printf("│\n");
}