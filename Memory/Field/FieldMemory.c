//
// Created by Jonas Himmelberg on 29.11.26.
//

#include "FieldMemory.h"

char readField(const FieldState* gameField, const int width, const int x, const int y) {
    const FieldState field = gameField[y * width + x];

    switch (field) {
        case LEER:
            return ' ';
        case PLAYER_X:
            return 'X';
        case PLAYER_O:
            return 'O';
    }

    return '?';
}