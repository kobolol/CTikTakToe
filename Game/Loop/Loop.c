//
// Created by Jonas Himmelberg on 29.11.26.
//

#include "Loop.h"

#include <stdio.h>

#include "../../Io/Output/Output.h"
#include "../../Io/Input/Input.h"
#include "../Core/Actions/Action.h"

static char mapPlayerToChar(PlayerOption player);

void mainLoop(FieldState* gameField, int height, int width) {
    PlayerOption currentPlayer = X;
    bool gameRunning = true;

    while (gameRunning) {
        printField(gameField, height, width);

        char placeQuestion[64];
        snprintf(placeQuestion, sizeof(placeQuestion),
                 "Spieler %c, welches Feld?",
                 mapPlayerToChar(currentPlayer));
        int result = intQuestion(placeQuestion, 1, height * width);

        performNextStep(gameField, result, currentPlayer);
    }
}

static char mapPlayerToChar(const PlayerOption player) {
    return player == X ? 'X' : 'O';
}
