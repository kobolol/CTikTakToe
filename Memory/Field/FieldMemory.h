//
// Created by Jonas Himmelberg on 29.11.26.
//

#ifndef TIKTAKTOE_FIELDMEMORY_H
#define TIKTAKTOE_FIELDMEMORY_H

#include "../../Types/Enums.h"

// Unsafe read
char readField(const FieldState* gameField, int width, int x, int y);

#endif //TIKTAKTOE_FIELDMEMORY_H
