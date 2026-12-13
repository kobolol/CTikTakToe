//
// Created by Jonas Himmelberg on 13.12.26.
//

#include "Checks.h"
#include "../../../Types/Enums.h"
#include "../../../Memory/Field/FieldMemory.h"

FieldState CheckWin(FieldState* gameField, int height, int width) {
    // Horizontal checken
    for (int y = 0; y < height; y++) {
        for (int x = 1; x + 1 < width; x++) {
            const FieldState one = readField(gameField, width, x - 1, y);
            const FieldState two = readField(gameField, width, x, y);
            const FieldState three = readField(gameField, width, x + 1, y);
            if (one == two && one == three && one != EMTPY) {
                return one;
            }
        }
    }

    // Vertikal checken
    for (int x = 0; x < width; x++) {
        for (int y = 1; y + 1 < height; y++) {
            const FieldState one = readField(gameField, width, x, y - 1);
            const FieldState two = readField(gameField, width, x, y);
            const FieldState three = readField(gameField, width, x, y + 1);
            if (one == two && one == three && one != EMTPY) {
                return one;
            }
        }
    }

    // Schräg checken


    return EMTPY;
}