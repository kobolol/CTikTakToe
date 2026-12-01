cmake_minimum_required(VERSION 3.21)
project(TikTakToe C)

set(CMAKE_C_STANDARD 23)

add_executable(TikTakToe main.c
        Types/Enums.h
        Io/Input/Input.h
        Io/Input/Input.c
        Io/Output/Output.h
        Io/Output/Output.c
        Memory/Field/FieldMemory.c
        Memory/Field/FieldMemory.h
        Game/Loop/Loop.c
        Game/Loop/Loop.h
        Game/Core/Actions/Action.cpp
        Game/Core/Actions/Action.h)
