#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include "Types/Enums.h"
#include "Io/Input/Input.h"
#include "Io/Output/Output.h"
#include "Game/Loop/Loop.h"

#define MAX_FIELD_SIZE 8
#define MIN_FIELD_SIZE 3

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