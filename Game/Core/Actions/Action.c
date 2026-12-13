//
// Created by Jonas Himmelberg on 01.12.26.
//

#include "Action.h"

static FieldState mapPlayerToFieldState(PlayerOption player);

void performNextStep(FieldState* gameField, int placeIndex, const PlayerOption currentPlayer) {
    const FieldState mappedFieldState = mapPlayerToFieldState(currentPlayer);

    gameField[placeIndex - 1] = mappedFieldState;
}

static FieldState mapPlayerToFieldState(const PlayerOption player) {
    return player == X ? PLAYER_X : PLAYER_O;
}