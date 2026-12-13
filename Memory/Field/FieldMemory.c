//
// Created by Jonas Himmelberg on 29.11.26.
//

#include "FieldMemory.h"

char readFieldChar(const FieldState* gameField, const int width, const int x, const int y) {
    const FieldState field = gameField[y * width + x];

    switch (field) {
        case EMTPY:
            return ' ';
        case PLAYER_X:
            return 'X';
        case PLAYER_O:
            return 'O';
    }

    return '?';
}

FieldState readField(const FieldState* gameField, const int width, const int x, const int y) {
    return gameField[y * width + x];
}