//
// Created by Jonas Himmelberg on 29.11.26.
//

#include "Loop.h"

#include <stdio.h>

#include "../../Io/Output/Output.h"
#include "../../Io/Input/Input.h"
#include "../Core/Actions/Action.h"
#include "../Core/Checks/Checks.h"

static char mapPlayerToChar(PlayerOption player);
static void switchCurrentPlayer(PlayerOption* currentPlayer);

void mainLoop(FieldState* gameField, const int height, const int width) {
    PlayerOption currentPlayer = X;
    bool gameRunning = true;

    while (gameRunning) {
        printField(gameField, height, width);

        char placeQuestion[64];
        snprintf(placeQuestion, sizeof(placeQuestion),
                 "Spieler %c, welches Feld?",
                 mapPlayerToChar(currentPlayer));
        int const result = intQuestion(placeQuestion, 1, height * width);

        performNextStep(gameField, result, currentPlayer);

        FieldState winnerResult = CheckWin(gameField, height, width);
        if (winnerResult != EMTPY) {
            printField(gameField, height, width);
            printf("Spieler %c hat gewonnen!\n", mapPlayerToChar(winnerResult - 1));
            gameRunning = false;
        }

        switchCurrentPlayer(&currentPlayer);
    }
}

static char mapPlayerToChar(const PlayerOption player) {
    return player == X ? 'X' : 'O';
}

static void switchCurrentPlayer(PlayerOption* currentPlayer) {
    if (*currentPlayer == X) {
        *currentPlayer = O;
    } else {
        *currentPlayer = X;
    }
}
