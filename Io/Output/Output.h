//
// Created by Jonas Himmelberg on 29.11.26.
//

#ifndef TIKTAKTOE_OUTPUT_H
#define TIKTAKTOE_OUTPUT_H

#include "../../Types/Enums.h"

// Kann Felder ab 3x3 bis int::MaxxInt::Max darstellen
void printField(const FieldState* gameField, int height, int width);
void greetings(const char* gameName);

#endif //TIKTAKTOE_OUTPUT_H
