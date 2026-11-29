//
// Created by Jonas Himmelberg on 29.11.26.
//

#ifndef TIKTAKTOE_OUTPUT_H
#define TIKTAKTOE_OUTPUT_H

#include "../../Types/Enums.h"

// Kann Felder ab 3x3 bis int::MaxxInt::Max darstellen
void printField(FieldState* gameField, int height, int width);
void greetings(char* gameName);

static void printRow(char* firstPart, char* lastPart, char* middlePart, int middlePartCount);
static void printPlaceHolderRow(int width);

#endif //TIKTAKTOE_OUTPUT_H
