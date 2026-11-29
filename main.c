#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

#define MAX_FIELD_SIZE 8
#define MIN_FIELD_SIZE 3

typedef enum {
    LEER = 0,
    SPIELER_X = 1,
    SPIELER_O = 2
} FieldState;

static void boolQuestion(bool* pBool, char* question);
static int intQuestion(char* question, int includedMin, int includedMax);
static void greetings(char* gameName);
static void mainLoop(FieldState* gameField, int height, int width);
static void printField(FieldState* gameField, int height, int width);
static void printPlaceHolderRow(int width);
static char readField(FieldState* gameField, int width, int x, int y);
static void printRow(char* firstPart, char* lastPart, char* middlePart, int middlePartCount);

int main() {
    bool endGame = false;
    FieldState* pGameField;

    // Game Loop
    while (!endGame) {
        greetings("Tik Tak Toe");

        int height = intQuestion("Spielfeldhöhe", MIN_FIELD_SIZE, MAX_FIELD_SIZE);
        int width = intQuestion("Spielfeldbreite", MIN_FIELD_SIZE, MAX_FIELD_SIZE);

        pGameField = calloc(height * width, sizeof(FieldState));
        if (pGameField == NULL) {
            return 20;
        }

        mainLoop(pGameField, height, width);
        
        free(pGameField);
        boolQuestion(&endGame, "Willst du das Spiel beenden?");
    }
}


static void mainLoop(FieldState* gameField, int height, int width) {
    printField(gameField, height, width);
}

// Kann Felder ab 3x3 bis int::MaxxInt::Max darstellen
static void printField(FieldState* gameField, const int height, const int width) {
    printf("\033[2J\033[H");
    for (int y = 0; y < height; y++) {
        // Erste Zeile
        if (y == 0) {
            printf("┌───────");
            for (int x = 0; x < width - 1; x++) {
                printf("┬───────");
            }
            printf("┐\n");

        }
        else {
            printf("├───────");
            for (int x = 0; x < width - 1; x++) {
                printf("┼───────");
            }
            printf("┤\n");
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
            printf("└───────");
            for (int x = 0; x < width - 1; x++) {
                printf("┴───────");
            }
            printf("┘\n");
        }
    }

    printf("\n\n");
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

// Unsafe read
static char readField(FieldState* gameField, const int width, const int x, const int y) {
    const FieldState field = gameField[y * width + x];

    switch (field) {
        case LEER:
            return ' ';
        case SPIELER_X:
            return 'X';
        case SPIELER_O:
            return 'O';
    }

    return '?';
}

static void boolQuestion(bool* pBool, char* question) {
    char input;
    do {
        printf("%s (Y / N): ", question);
        scanf(" %c", &input);
    } while (input != 'Y' && input != 'N');

    if (input == 'Y') {
        *pBool = true;
    }
}

static int intQuestion(char* question, int includedMin, int includedMax) {
    int input;

    do {
        printf("%s (Muss innerhalb von %d und %d liegen): ", question, includedMin, includedMax);
    } while (scanf(" %d", &input) != 1 || input < includedMin || input > includedMax);

    return input;
}

static void greetings(char* gameName) {
    printf("\033[2J\033[H");

    printf("------- %s -------\n", gameName);
}