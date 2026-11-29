//
// Created by Jonas Himmelberg on 29.11.26.
//

#include <stdio.h>
#include "Output.h"
#include "../../Memory/Field/FieldMemory.h"

static void printRow(char* firstPart, char* lastPart, char* middlePart, int middlePartCount);
static void printPlaceHolderRow(int width);

// TODO: Show hints what field has which number
void printField(FieldState* gameField, const int height, const int width) {
    printf("\033[2J\033[H");
    for (int y = 0; y < height; y++) {
        // Erste Zeile
        if (y == 0) {
            printRow("┌───────", "┐", "┬───────", width - 1);
        }
        else {
            printRow("├───────", "┤", "┼───────", width - 1);
        }

        // Zweite Zeile
        printPlaceHolderRow(width);

        // Dritte (mit Variabeln) Zeile
        printf("│   %c", readField(gameField, width, 0, y));
        for (int x = 1; x < width; x++) {
            printf("   │   %c", readField(gameField, width, x, y));
        }
        printf("   │\n");

        // Vierte Zeile
        printPlaceHolderRow(width);

        // Letzte Zeile (wenn letztes Element)
        if (y == height - 1) {
            printRow("└───────", "┘", "┴───────", width - 1);
        }
    }

    printf("\n\n");
}

void greetings(const char* gameName) {
    printf("\033[2J\033[H");

    printf("------- %s -------\n", gameName);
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
        printf("│       ");
    }
    printf("│\n");
}