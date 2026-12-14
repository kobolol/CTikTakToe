//
// Created by Jonas Himmelberg on 13.12.26.
//

#include "Checks.h"
#include "../../../Types/Enums.h"
#include "../../../Memory/Field/FieldMemory.h"

FieldState CheckWin(FieldState* gameField, int height, int width) {
    // Geht alle möglichen 3er Kombinationen durch und checkt dabei Horizontal, Vertikal und Schraeg
    for (int y = 1; y < height - 1; y++) {
        for (int x = 1; x < width - 1; x++) {
            /*
             * Das Array sieht aus das hier (Zahlen sind der Offset des Arrays):
             * 0 1 2
             * 3 4 5
             * 6 7 8
             */
            FieldState includedFields[9] = {
                readField(gameField, width, x - 1, y - 1),
                readField(gameField, width, x, y - 1),
                readField(gameField, width, x + 1, y - 1),
                readField(gameField, width, x - 1, y),
                readField(gameField, width, x, y),
                readField(gameField, width, x + 1, y),
                readField(gameField, width, x - 1, y + 1),
                readField(gameField, width, x, y + 1),
                readField(gameField, width, x + 1, y + 1),
            };

            // Horizontaler Check
            for (int i = 0; i < 9; i += 3) {
                if (includedFields[i] == includedFields[i + 1] && includedFields[i] == includedFields[i + 2] && includedFields[i] != EMTPY) {
                    return includedFields[i];
                }
            }

            // Vertikaler Check
            for (int i = 0; i < 3; i++) {
                if (includedFields[i] == includedFields[i + 3] && includedFields[i] == includedFields[i + 6] && includedFields[i] != EMTPY) {
                    return includedFields[i];
                }
            }

            // Schraeg Check
            if (includedFields[0] == includedFields[4] && includedFields[0] == includedFields[8] && includedFields[0] != EMTPY) {
                return includedFields[0];
            }
            if (includedFields[2] == includedFields[4] && includedFields[2] == includedFields[6] && includedFields[2] != EMTPY) {
                return includedFields[2];
            }
        }
    }

    return EMTPY;
}